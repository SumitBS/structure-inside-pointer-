#include <stdio.h>

struct student {
    int roll;
    float marks;
};

int main() {
    struct student s = {1, 88.5};
    struct student *p = &s;

    printf("Roll: %d\nMarks: %.2f", p->roll, p->marks);
    return 0;
}
