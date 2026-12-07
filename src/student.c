#include <stdio.h>
#include <string.h>
#include "student.h"

static Student students[MAX_STUDENTS];
static int count = 0;

int student_count(void)
{
    return count;
}

int student_add(int id, const char *name, double score)
{
    if (count >= MAX_STUDENTS)
        return -1;
    if (id <= 0 || name == NULL || name[0] == '\0')
        return -2;
    if (score < 0.0 || score > 100.0)
        return -3;

    students[count].id = id;
    snprintf(students[count].name, NAME_LEN, "%s", name);
    students[count].score = score;
    count++;
    return 0;
}

const Student *student_at(int index)
{
    if (index < 0 || index >= count)
        return NULL;
    return &students[index];
}

double student_average(void)
{
    if (count == 0)
        return 0.0;

    double sum = 0.0;
    for (int i = 0; i < count; i++)
        sum += students[i].score;
    return sum / count;
}

double student_max(void)
{
    if (count == 0)
        return 0.0;

    double max = students[0].score;
    for (int i = 1; i < count; i++) {
        if (students[i].score > max)
            max = students[i].score;
    }
    return max;
}

void student_list(void)
{
    for (int i = 0; i < count; i++) {
        printf("%-8d %-12s %6.1f\n",
               students[i].id, students[i].name, students[i].score);
    }
}
