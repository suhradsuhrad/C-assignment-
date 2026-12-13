/* Student: suhrad
 * Exercise 47 - Save and Load Score
 * Write a score to a text file, then read it back.
 */
#include <stdio.h>

#define FILENAME "suhrad_score.txt"

int main(void)
{
    int score = 120, loaded = 0;
    FILE *fp;

    fp = fopen(FILENAME, "w");
    if (fp == NULL) {
        printf("Could not open the file for writing.\n");
        return 1;
    }
    fprintf(fp, "%d\n", score);
    fclose(fp);
    printf("Saved score %d to %s\n", score, FILENAME);

    fp = fopen(FILENAME, "r");
    if (fp == NULL) {
        printf("Could not open the file for reading.\n");
        return 1;
    }
    if (fscanf(fp, "%d", &loaded) != 1) {
        printf("The file is empty or invalid.\n");
        fclose(fp);
        return 1;
    }
    fclose(fp);

    printf("Loaded score %d from file\n", loaded);
    return 0;
}
