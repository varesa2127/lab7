#include <stdio.h>

int main() {
    int score;
    int passed[100], failed[100];
    int passedCount = 0, failedCount = 0;
    int totalPassed = 0, totalFailed = 0;

    printf("Input the students' scores one at a time (enter -1 to finish):\n");

    while (1) {
        scanf("%d", &score);

        if (score == -1) {
            break;
        }

        if (score >= 5) {
            passed[passedCount++] = score;
            totalPassed += score;
        } else {
            failed[failedCount++] = score;
            totalFailed += score;
        }
    }

    if (passedCount > 0) {
        printf("Average score of students who passed: %.2f\n", (float)totalPassed / passedCount);
    } else {
        printf("There are no students who passed.\n");
    }

    if (failedCount > 0) {
        printf("Average score of students who failed: %.2f\n", (float)totalFailed / failedCount);
    } else {
        printf("There are no students who failed.\n");
    }

    return 0;
}
