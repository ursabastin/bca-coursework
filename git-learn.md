# Git & GitHub — Learn Only What You Need (`git-learn.md`)

> **Rule of Thumb:** Git has 150+ commands, **but you only need ~10 commands for 95% of real developer life.**
> Don't memorize this page — just use **Group 1** daily and unlock the next group only when you actually need it!

---

## 🟢 Group 1: Daily Survival (Use Every Single Day — 80% of Git!)

Think of this as **packing and mailing a parcel** to GitHub:

| Command | Plain-English Meaning | Parcel Analogy |
| :--- | :--- | :--- |
| `git status` | Shows which files are new, edited, or ready to commit | Look at what's on your desk |
| `git add <file>` | Stage **1 specific file** (e.g., `git add log.md`) | Put 1 item into the box |
| `git add .` | Stage everything in the **current folder** | Put everything from this drawer into the box |
| `git add -A` | Stage everything across the **whole project** (capital `-A`) | Put everything from the whole room into the box |
| `git commit -m "message"` | Save a permanent snapshot locally with a short label | Tape the box shut & write a label |
| `git push origin main` | Upload your local commits to GitHub (`origin`, branch `main`) | Mail the box to GitHub |

**Your Daily 30-Second Routine:**
```powershell
git status
git add -A
git commit -m "what I learned or added today"
git push origin main
```

---

## 🔵 Group 2: Downloading & Checking History (When Using Another PC or Checking Past Work)

| Command | Plain-English Meaning | When You Need It |
| :--- | :--- | :--- |
| `git clone <url>` | Download a full GitHub repo onto a PC for the first time | Setting up your repo on a new laptop/college PC |
| `git pull origin main` | Grab the latest changes from GitHub onto your PC | Before coding, if you edited files on another PC or GitHub website |
| `git log --oneline` | Show a clean 1-line list of all past commits | Checking what you pushed earlier |
| `git diff` | Show exact lines you edited (before `git add`) | Reviewing your changes before committing |

---

## 🟡 Group 3: Branches (Only Needed When Building Bigger Projects or Working in Teams)

A **Branch** is a safe side-copy of your code where you can experiment without breaking `main`.

| Command | Plain-English Meaning |
| :--- | :--- |
| `git branch` | List all branches (shows `*` next to your current one) |
| `git switch -c <name>` | Create a new branch and switch to it (e.g., `git switch -c login-feature`) |
| `git switch main` | Switch back to the `main` branch |
| `git merge <name>` | Bring changes from `<name>` into your current branch |

---

## 🔴 Group 4: Emergency Undo (Only Open When Something Goes Wrong!)

| Problem | Command | What It Does |
| :--- | :--- | :--- |
| Staged a file by mistake (`git add`) | `git restore --staged <file>` | Takes it **out of the box** (keeps your edits safe!) |
| Messed up a file & want last saved version | `git restore <file>` | Resets file back to last commit *(deletes unsaved edits!)* |
| Typo in your last commit message (before push) | `git commit --amend -m "fixed msg"` | Rewrites the label on your last sealed box |

---

## ⚙️ Group 5: One-Time Setup (Done Only Once on a Brand-New PC)

```powershell
git config --global user.name "Your Name"
git config --global user.email "your-email@example.com"
git init                                      # Turn a normal folder into a Git repo
git remote add origin <github-repo-url>       # Link local repo to GitHub
```
