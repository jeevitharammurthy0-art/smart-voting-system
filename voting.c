#include <stdio.h>
#include <stdlib.h>

// Valid Voter IDs (101 to 110) and tracking if they already voted (0 = not voted, 1 = voted)
int voterIDs[10] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
int hasVoted[10] = {0, 0, 0, 0, 0, 0, 0, 0, 0, 0};

// Candidate Vote Counts
int votesA = 0, votesB = 0, votesC = 0;

void castVote() {
    int id, age, choice, found = -1;

    printf("\n--- VOTER VERIFICATION ---\n");
    printf("Enter your Voter ID (101 - 110): ");
    scanf("%d", &id);

    // Check if Voter ID exists
    for (int i = 0; i < 10; i++) {
        if (voterIDs[i] == id) {
            found = i;
            break;
        }
    }

    if (found == -1) {
        printf("Error: Invalid Voter ID! You are not in the voter list.\n");
        return;
    }

    // Check if already voted
    if (hasVoted[found] == 1) {
        printf("Alert: Duplicate Vote! Voter ID %d has already voted.\n", id);
        return;
    }

    // Age verification
    printf("Enter your Age: ");
    scanf("%d", &age);
    if (age < 18) {
        printf("Error: You must be 18 or older to vote.\n");
        return;
    }

    // Display Candidates
    printf("\n--- SELECT YOUR CANDIDATE ---\n");
    printf("1. Candidate A (Party Alpha)\n");
    printf("2. Candidate B (Party Beta)\n");
    printf("3. Candidate C (Party Gamma)\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            votesA++;
            hasVoted[found] = 1;
            printf("Success! Your vote for Candidate A has been recorded.\n");
            break;
        case 2:
            votesB++;
            hasVoted[found] = 1;
            printf("Success! Your vote for Candidate B has been recorded.\n");
            break;
        case 3:
            votesC++;
            hasVoted[found] = 1;
            printf("Success! Your vote for Candidate C has been recorded.\n");
            break;
        default:
            printf("Invalid choice! Vote cancelled. Please try again.\n");
    }
}

void viewResults() {
    int password;
    printf("\n--- ADMIN PANEL ---\n");
    printf("Enter Admin Password: ");
    scanf("%d", &password);

    if (password != 1234) {
        printf("Access Denied! Wrong Password.\n");
        return;
    }

    printf("\n=== LIVE ELECTION RESULTS ===\n");
    printf("Candidate A : %d votes\n", votesA);
    printf("Candidate B : %d votes\n", votesB);
    printf("Candidate C : %d votes\n", votesC);

    printf("\nStatus: ");
    if (votesA > votesB && votesA > votesC) {
        printf("Candidate A is leading/wins!\n");
    } else if (votesB > votesA && votesB > votesC) {
        printf("Candidate B is leading/wins!\n");
    } else if (votesC > votesA && votesC > votesB) {
        printf("Candidate C is leading/wins!\n");
    } else {
        printf("It is currently a tie or no votes cast yet.\n");
    }
}

int main() {
    int option;

    while (1) {
        printf("\n====================================\n");
        printf("    SMART VOTING SYSTEM (C MINI)    \n");
        printf("====================================\n");
        printf("1. Cast Your Vote\n");
        printf("2. View Results (Admin Only)\n");
        printf("3. Exit\n");
        printf("Choose an option: ");
        scanf("%d", &option);

        switch (option) {
            case 1:
                castVote();
                break;
            case 2:
                viewResults();
                break;
            case 3:
                printf("Thank you for using Smart Voting System!\n");
                exit(0);
            default:
                printf("Invalid option! Please enter 1, 2, or 3.\n");
        }
    }
    return 0;
}
