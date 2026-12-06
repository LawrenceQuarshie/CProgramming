#include <stdio.h>

int main() {
    bool isloggedin = true;
    bool isadmin = false;
    int securitylevel = 3; // 1 is the highest

    if (isloggedin && (isadmin || securitylevel <= 2)) {
        printf("Access granted\n");
    } else {
        printf("Access denied\n");
    }
    return 0;
}