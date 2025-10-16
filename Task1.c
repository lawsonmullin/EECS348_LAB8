#include <stdio.h>

int main(void) {
    int score;

    while (1) {
        printf("Enter the NFL score (Enter 1 to stop): ");
        scanf("%d", &score);

        if (score == 1) {
            printf("Program stopped.\n");
            break;
        }

        if (score < 0) {
            printf("Invalid score. Please enter a non-negative number.\n");
            continue;
        }

        printf("Possible combinations of scoring plays if a team's score is %d:\n", score);

        int found = 0;
        for (int td2 = 0; td2 * 8 <= score; td2++) {                   // TD + 2pt
            for (int td1 = 0; td1 * 7 + td2 * 8 <= score; td1++) {     // TD + 1pt
                for (int td = 0; td * 6 + td1 * 7 + td2 * 8 <= score; td++) { // TD only
                    for (int fg = 0; fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; fg++) { // FG
                        for (int safety = 0; safety * 2 + fg * 3 + td * 6 + td1 * 7 + td2 * 8 <= score; safety++) {
                            int total = td2 * 8 + td1 * 7 + td * 6 + fg * 3 + safety * 2;
                            if (total == score) {
                                printf("%d TD+2pt, %d TD+FG, %d TD, %d FG, %d Safety\n",
                                       td2, td1, td, fg, safety);
                                found = 1;
                            }
                        }
                    }
                }
            }
        }

        if (!found)
            printf("No combinations possible.\n");
    }

    return 0;
}
