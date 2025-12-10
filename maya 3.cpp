#include <stdio.h>

int main() {
    int A1, A2, A3, B1, B2, B3;

    // Read the 6 dice rolls
    scanf("%d %d %d %d %d %d", &A1, &A2, &A3, &B1, &B2, &B3);

    int Alice_rolls[3] = {A1, A2, A3};
    int Bob_rolls[3] = {B1, B2, B3};

    // Sort Alice's rolls (simple bubble sort for 3 values)
    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (Alice_rolls[i] > Alice_rolls[j]) {
                int temp = Alice_rolls[i];
                Alice_rolls[i] = Alice_rolls[j];
                Alice_rolls[j] = temp;
            }
        }
    }

    // Sort Bob's rolls
    for (int i = 0; i < 2; i++) {
        for (int j = i + 1; j < 3; j++) {
            if (Bob_rolls[i] > Bob_rolls[j]) {
                int temp = Bob_rolls[i];
                Bob_rolls[i] = Bob_rolls[j];
                Bob_rolls[j] = temp;
            }
        }
    }

    // Score = sum of highest two values (last two after sorting)
    int Alice_score = Alice_rolls[1] + Alice_rolls[2];
    int Bob_score   = Bob_rolls[1] + Bob_rolls[2];

    // Determine winner
    if (Alice_score > Bob_score)
        printf("Alice");
    else if (Bob_score > Alice_score)
        printf("Bob");
    else
        printf("Tie");

    return 0;
}

