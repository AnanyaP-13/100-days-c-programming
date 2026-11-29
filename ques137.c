//Q137: Create an enum for user roles (ADMIN, USER, GUEST) and display messages based on role.

#include <stdio.h>

enum Role { ADMIN, USER, GUEST };

int main() {
    enum Role r;
    char role[20];

    scanf("%s", role);

    if (role[0] == 'A')
        r = ADMIN;
    else if (role[0] == 'U')
        r = USER;
    else
        r = GUEST;

    switch(r) {
        case ADMIN:
            printf("Welcome Admin!");
            break;

        case USER:
            printf("Welcome User!");
            break;

        case GUEST:
            printf("Welcome Guest!");
            break;
    }

    return 0;
}