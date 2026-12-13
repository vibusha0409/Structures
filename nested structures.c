
#include <stdio.h>

struct Address {
    char city[20];
    char state[20];
    int pincode;
};

struct student {
    char name[20];
    int marks;
    struct Address address;
};

int main() {
    struct student s[3];

    // Reading details
    for (int i = 0; i < 3; i++) {
        printf("\nEnter details of student %d:\n", i + 1);

        printf("Name: ");
        scanf("%19s", s[i].name);

        printf("Marks: ");
        scanf("%d", &s[i].marks);

        printf("City: ");
        scanf("%19s", s[i].address.city);

        printf("State: ");
        scanf("%19s", s[i].address.state);

        printf("Pincode: ");
        scanf("%d", &s[i].address.pincode);
    }

    // Displaying details
    for (int i = 0; i < 3; i++) {
        printf("\nStudent %d Details:\n", i + 1);

        printf("Name: %s\n", s[i].name);
        printf("Marks: %d\n", s[i].marks);
        printf("City: %s\n", s[i].address.city);
        printf("State: %s\n", s[i].address.state);
        printf("Pincode: %d\n", s[i].address.pincode);
    }

    return 0;
}
