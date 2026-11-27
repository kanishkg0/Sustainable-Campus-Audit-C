/*
 * ============================================================
 *  Sustainable Campus Audit and Green Score
 *  Group 12 - Programming in C
 *  Team: Kanishk Garg (Leader), Ajay Nehra, Binit Singh, Ashwin
 *
 *  SDG mapping : SDG 7, SDG 12, SDG 13
 *  NOTE        : This is a student-created sustainability score
 *                for educational purposes. It is NOT an official
 *                campus sustainability certification.
 * ============================================================
 *  Compile : gcc .\campus_audit.c -o .\campus_audit.exe
 *  Run     : .\campus_audit        (Windows: campus_audit.exe)
 * ============================================================
 */

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define CAT 4          /* number of categories (Energy, Water, Waste, Greenery) */
#define Q   4          /* number of criteria (questions) in each category      */
#define BAR_LEN 20     /* length of the text bar shown in the report           */

/* ---------------- Shared data (used by all modules) ---------------- */
int   scores[CAT][Q];      /* scores[i][j] = score of category i, question j  */
float avg[CAT];            /* average score of each category (0 to 5)         */
int   auditDone = 0;       /* 0 = no audit yet, 1 = audit completed           */
char  location[40] = "";   /* name of the campus area being audited           */

char category[CAT][15] = {
    "Energy", "Water", "Waste", "Greenery"
};

/* Audit questions: questions[category][question] */
char questions[CAT][Q][50] = {
    {"LED lighting coverage", "Energy-efficient equipment",
     "Renewable energy usage", "Power-saving practices"},
    {"Water-saving fixtures", "Leakage management",
     "Rainwater harvesting", "Water monitoring"},
    {"Waste segregation system", "Recycling facilities",
     "Reduction of single-use materials", "Proper waste disposal"},
    {"Green area coverage", "Tree plantation activities",
     "Plant maintenance", "Biodiversity and landscaping"}
};

/* Suggestion for each question; printed when that score is below 3 */
char suggestions[CAT][Q][80] = {
    {"Increase the use of LED lighting.",
     "Use more energy-efficient equipment.",
     "Increase the use of renewable energy.",
     "Encourage better power-saving practices."},
    {"Install more water-saving fixtures.",
     "Improve leakage detection and repair.",
     "Improve rainwater harvesting facilities.",
     "Improve water-use monitoring."},
    {"Improve waste segregation practices.",
     "Increase recycling facilities.",
     "Reduce the use of single-use materials.",
     "Improve proper waste disposal practices."},
    {"Increase campus green area coverage.",
     "Increase tree plantation activities.",
     "Improve maintenance of plants and trees.",
     "Improve biodiversity-friendly landscaping."}
};

/* ---------------- Function prototypes ---------------- */
int         readInt(const char *prompt, int min, int max);
int         getValidScore(void);
void        conductAudit(void);
float       overallScore(void);
const char *ratingLabel(float s);
void        printBar(float s);
void        findAreas(int *best, int *weak);
void        getRankOrder(int order[]);
void        showScores(void);
void        showRanking(void);
void        showRecommendations(void);
void        finalReport(void);

/* ============================================================
 *  [Ashwin] Input validation
 * ============================================================ */

/*
 * readInt: reads a whole line, converts it with strtol and accepts it only
 * if the entire line is a number between min and max.
 * Inputs such as "a", "3abc", "6", "-1" or an empty line are rejected.
 * If input ends (Ctrl+D / Ctrl+Z) the program exits safely.
 */
int readInt(const char *prompt, int min, int max)
{
    char line[64];
    char *end;
    long value;

    while (1) {
        printf("%s", prompt);
        if (fgets(line, sizeof(line), stdin) == NULL) {
            printf("\nInput ended. Exiting program.\n");
            exit(0);
        }
        value = strtol(line, &end, 10);
        /* skip trailing spaces/newline, anything else makes it invalid */
        while (*end == ' ' || *end == '\t' || *end == '\n' || *end == '\r')
            end++;
        if (end != line && *end == '\0' && value >= min && value <= max)
            return (int)value;
        printf("Invalid input! Enter a number from %d to %d.\n", min, max);
    }
}

/* getValidScore: accepts only a score from 0 to 5 */
int getValidScore(void)
{
    return readInt("Enter score (0-5): ", 0, 5);
}

/* ============================================================
 *  [Ajay] Audit input using a 2-D array and nested loops
 * ============================================================ */

/*
 * conductAudit: outer loop = category (i), inner loop = question (j).
 * Each score is stored in scores[i][j]; the category average is
 * (float)sum / Q so that decimals like 3.25 are kept.
 */
void conductAudit(void)
{
    int i, j, sum;
    char *nl;

    printf("\n=============================================\n");
    printf("               NEW CAMPUS AUDIT\n");
    printf("=============================================\n");

    /* ask the name of the campus area being audited */
    do {
        printf("Enter campus area name (e.g. Hostel A): ");
        if (fgets(location, sizeof(location), stdin) == NULL) {
            printf("\nInput ended. Exiting program.\n");
            exit(0);
        }
        nl = strchr(location, '\n');
        if (nl != NULL)
            *nl = '\0';
        if (location[0] == '\0')
            printf("Name cannot be empty.\n");
    } while (location[0] == '\0');

    printf("\nRate every criterion from 0 to 5.\n");
    printf("0 = Very Poor | 1 = Poor | 2 = Below Average\n");
    printf("3 = Good | 4 = Very Good | 5 = Excellent\n");

    for (i = 0; i < CAT; i++) {
        printf("\n========== %s AUDIT ==========\n", category[i]);
        sum = 0;
        for (j = 0; j < Q; j++) {
            printf("\n%d. %s\n", j + 1, questions[i][j]);
            scores[i][j] = getValidScore();
            sum += scores[i][j];
        }
        avg[i] = (float)sum / Q;
    }
    auditDone = 1;
    printf("\nAUDIT COMPLETED SUCCESSFULLY!\n");
}

/* ============================================================
 *  [Binit] Calculations, ranking, strongest / weakest
 * ============================================================ */

/* overallScore: average of the four category averages */
float overallScore(void)
{
    int i;
    float total = 0;
    for (i = 0; i < CAT; i++)
        total += avg[i];
    return total / CAT;
}

/* ratingLabel: converts a score out of 5 into a performance label */
const char *ratingLabel(float s)
{
    if (s >= 4)      return "Excellent";
    else if (s >= 3) return "Good";
    else if (s >= 2) return "Needs Improvement";
    else             return "High Priority";
}

/* printBar: prints a text bar, e.g. ##########..........  (score out of 5) */
void printBar(float s)
{
    int i, filled = (int)(s / 5 * BAR_LEN + 0.5f);
    printf("[");
    for (i = 0; i < BAR_LEN; i++)
        printf(i < filled ? "#" : ".");
    printf("]");
}

/*
 * findAreas: stores the INDEX of the strongest and weakest category
 * through the pointers best and weak.
 * '>' keeps the first highest, '<=' keeps the last lowest. This matches
 * the order produced by getRankOrder(), so ranking and report always agree.
 */
void findAreas(int *best, int *weak)
{
    int i;
    *best = *weak = 0;
    for (i = 1; i < CAT; i++) {
        if (avg[i] > avg[*best])  *best = i;
        if (avg[i] <= avg[*weak]) *weak = i;
    }
}

/*
 * getRankOrder: fills order[] with category indexes sorted from highest
 * to lowest average using BUBBLE SORT.
 * We sort a separate index array, so avg[] and category[] are never
 * changed and every score stays linked to the right category name.
 */
void getRankOrder(int order[])
{
    int i, j, temp;

    for (i = 0; i < CAT; i++)
        order[i] = i;

    for (i = 0; i < CAT - 1; i++) {              /* number of passes     */
        for (j = 0; j < CAT - i - 1; j++) {      /* compare neighbours   */
            if (avg[order[j]] < avg[order[j + 1]]) {   /* descending     */
                temp = order[j];
                order[j] = order[j + 1];
                order[j + 1] = temp;
            }
        }
    }
}

/* ============================================================
 *  [Kanishk] Display functions
 * ============================================================ */

/* showScores: category scores, percentage, overall score and level */
void showScores(void)
{
    int i;

    if (!auditDone) {
        printf("\nPlease conduct an audit first!\n");
        return;
    }
    printf("\n=============================================\n");
    printf("               CATEGORY SCORES\n");
    printf("=============================================\n");
    printf("Campus Area : %s\n", location);
    printf("---------------------------------------------\n");
    printf("%-10s %-10s %-11s %s\n", "Category", "Score", "Percentage", "Rating");
    printf("---------------------------------------------\n");
    for (i = 0; i < CAT; i++)
        printf("%-10s %.2f / 5   %6.2f%%    %s\n",
               category[i], avg[i], avg[i] * 20, ratingLabel(avg[i]));
    printf("---------------------------------------------\n");
    printf("Overall Score : %.2f / 5\n", overallScore());
    printf("Green Score   : %.2f%%\n", overallScore() * 20);
    printf("Green Level   : %s\n", ratingLabel(overallScore()));
}

/* showRanking: categories from best to worst */
void showRanking(void)
{
    int i, best, weak, order[CAT];

    if (!auditDone) {
        printf("\nPlease conduct an audit first!\n");
        return;
    }
    getRankOrder(order);
    findAreas(&best, &weak);

    printf("\n=============================================\n");
    printf("            SUSTAINABILITY RANKING\n");
    printf("=============================================\n");
    printf("Campus Area : %s\n", location);
    printf("---------------------------------------------\n");
    for (i = 0; i < CAT; i++) {
        printf("%d. %-10s %.2f / 5  ", i + 1, category[order[i]], avg[order[i]]);
        printBar(avg[order[i]]);
        printf("\n");
    }
    printf("---------------------------------------------\n");
    printf("Strongest Area : %s\n", category[best]);
    printf("Priority Area  : %s\n", category[weak]);
}

/* ============================================================
 *  [Ashwin] Rule-based recommendations
 * ============================================================ */

/*
 * showRecommendations: for every category it prints the rating (from the
 * category average) and then a suggestion for each individual criterion
 * whose score is below 3.
 */
void showRecommendations(void)
{
    int i, j, found;

    if (!auditDone) {
        printf("\nPlease conduct an audit first!\n");
        return;
    }
    printf("\n=============================================\n");
    printf("          IMPROVEMENT RECOMMENDATIONS\n");
    printf("=============================================\n");
    printf("Campus Area : %s\n", location);

    for (i = 0; i < CAT; i++) {
        printf("\n%s - %.2f / 5\n", category[i], avg[i]);
        printf("Rating: %s\n", ratingLabel(avg[i]));

        found = 0;
        for (j = 0; j < Q; j++) {
            if (scores[i][j] < 3) {            /* weak criterion */
                printf("- %s [Score: %d/5]\n", suggestions[i][j], scores[i][j]);
                found = 1;
            }
        }
        if (!found)
            printf("- No major weakness detected. Maintain current practices.\n");
        printf("---------------------------------------------\n");
    }
}

/* ============================================================
 *  [Kanishk + integration] Final report
 * ============================================================ */

/* finalReport: complete report using the results of all modules */
void finalReport(void)
{
    int i, j, k, best, weak, order[CAT], found;
    float overall;

    if (!auditDone) {
        printf("\nPlease conduct an audit first!\n");
        return;
    }
    overall = overallScore();
    findAreas(&best, &weak);
    getRankOrder(order);

    printf("\n=================================================\n");
    printf("          SUSTAINABLE CAMPUS AUDIT REPORT\n");
    printf("=================================================\n");
    printf("Campus Area : %s\n", location);
    printf("-------------------------------------------------\n");
    printf("%-10s %-10s %-11s %s\n", "Category", "Score", "Percentage", "Bar");
    printf("-------------------------------------------------\n");
    for (i = 0; i < CAT; i++) {
        printf("%-10s %.2f / 5   %6.2f%%    ",
               category[i], avg[i], avg[i] * 20);
        printBar(avg[i]);
        printf("\n");
    }
    printf("-------------------------------------------------\n");
    printf("OVERALL GREEN SCORE : %.2f / 5\n", overall);
    printf("OVERALL PERCENTAGE  : %.2f%%\n", overall * 20);
    printf("GREEN LEVEL         : %s\n", ratingLabel(overall));
    printf("-------------------------------------------------\n");
    printf("Strongest Area            : %s\n", category[best]);
    printf("Priority Improvement Area : %s\n", category[weak]);

    /* recommendations for the two weakest categories (last two in ranking) */
    printf("\nPriority Recommendations:\n");
    for (k = CAT - 1; k >= CAT - 2; k--) {
        i = order[k];
        printf("\n%s (%.2f / 5):\n", category[i], avg[i]);
        found = 0;
        for (j = 0; j < Q; j++) {
            if (scores[i][j] < 3) {
                printf("- %s\n", suggestions[i][j]);
                found = 1;
            }
        }
        if (!found)
            printf("- Maintain current practices and monitor performance.\n");
    }

    printf("\nNOTE: This is a student-created sustainability score\n");
    printf("for educational purposes and is not an official\n");
    printf("campus sustainability certification.\n");
    printf("=================================================\n");
}

/* ============================================================
 *  [Kanishk] Main program: menu loop
 * ============================================================ */

int main(void)
{
    int choice = 0;     /* initialised so it is never read uninitialised */

    do {
        printf("\n\n=============================================\n");
        printf("       SUSTAINABLE CAMPUS AUDIT SYSTEM\n");
        printf("=============================================\n");
        printf("1. Conduct New Campus Audit\n");
        printf("2. Display Category Scores\n");
        printf("3. Show Sustainability Ranking\n");
        printf("4. Show Improvement Recommendations\n");
        printf("5. Display Complete Audit Report\n");
        printf("6. Exit\n");
        printf("=============================================\n");

        choice = readInt("Enter your choice (1-6): ", 1, 6);

        switch (choice) {
            case 1: conductAudit();         break;
            case 2: showScores();           break;
            case 3: showRanking();          break;
            case 4: showRecommendations();  break;
            case 5: finalReport();          break;
            case 6: printf("\nThank you for using the system!\n"); break;
        }
    } while (choice != 6);

    return 0;
}