#include <stdio.h>
#include <ctype.h>                      // Ready-made character helpers!

int main() {
    char ch;
    int choice;

    printf("Enter a character: ");
    scanf(" %c", &ch);                  // Space before %c skips leftover Enter!

    do {                                // Menu runs AT LEAST ONCE!
        printf("\n--- Character Menu ---\n");
        printf("1. Check Alphabet\n");
        printf("2. Check Digit\n");
        printf("3. Check Uppercase\n");
        printf("4. Check Lowercase\n");
        printf("5. Convert to Uppercase\n");
        printf("6. Convert to Lowercase\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                if (isalpha(ch)) printf("%c is an Alphabet\n", ch);
                else             printf("%c is NOT an Alphabet\n", ch);
                break;
            case 2:
                if (isdigit(ch)) printf("%c is a Digit\n", ch);
                else             printf("%c is NOT a Digit\n", ch);
                break;
            case 3:
                if (isupper(ch)) printf("%c is Uppercase\n", ch);
                else             printf("%c is NOT Uppercase\n", ch);
                break;
            case 4:
                if (islower(ch)) printf("%c is Lowercase\n", ch);
                else             printf("%c is NOT Lowercase\n", ch);
                break;
            case 5:
                printf("Uppercase: %c\n", toupper(ch));
                break;
            case 6:
                printf("Lowercase: %c\n", tolower(ch));
                break;
            case 7:
                printf("Exiting... Goodbye!\n");
                break;
            default:
                printf("Invalid choice! Pick 1 to 7.\n");
        }
    } while (choice != 7);              // Keep showing menu until user picks 7 (Exit)!

    return 0;
}
