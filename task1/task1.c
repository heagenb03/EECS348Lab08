// Name: Heagen Bell
// Date: 10/16/2025
// Lab: 08
// Description: Given an NFL score, determine possible scoring combinations
#include <stdio.h> // For standard functions

int main() { // Main function
    int score; // Variable to hold the NFL score
    printf("Enter the NFL score (Enter 1 to stop): "); // Prompt user for input
    scanf("%d", &score); // Read the input score
    while (score != 1 || score < 0) { // Loop until user enters 1 / negative input
        for (int i = 0; i <= score / 2; i++) { // Loop for safeties
            for (int j = 0; j <= score / 3; j++) { // Loop for 3pt FGs
                for (int k = 0; k <= score / 6; k++) { // Loop for TDs
                    for (int l = 0; l <= score / 7; l++) { // Loop for TD + FG
                        for (int m = 0; m <= score / 8; m++) { // Loop for TD + 2pt
                            if ((2 * i + 3 * j + 6 * k + 7 * l + 8 * m) == score) { // Check if combination matches score
                                printf("%d TD + 2pt, %d TD + FG, %d TD, %d 3pt FG, %d Safeties\n", m, l, k, j, i); // Print the combination
                            }
                        }
                    }
                }
            }
        }
            
        printf("Enter the NFL score (Enter 1 to stop): "); // Prompt user for next input
        scanf("%d", &score); // Read the next input score
    }
    
    return 0; // End of program
}