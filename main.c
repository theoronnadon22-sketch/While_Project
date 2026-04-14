#include <stdio.h>
void menu();
void stdn1();
void stdn2();
void stdn3();
int main(void) {
    int selection;
    menu();
    printf("Please make a selection:");
    scanf("%d", &selection);
    switch (selection) {
        case 1:
            stdn1();
            break;
        case 2:
            stdn2();
            break;
        case 3:
            stdn3();
            break;
    }

    return 0;
}
void menu() {
    printf("1 - Student 1\n");
    printf("2 - Student 2\n");
    printf("3 - Student 3\n");
}
// this will count by 3 starting with whatever number is entered
void stdn1() {
    int num = 0;
    int count = 0;
    int amount = 0;
    printf("Please enter a number: ");
    scanf("%d", &num);
    printf("How many numbers do you want?: ");
    scanf("%d", &count);
    while (amount <= count) {
        printf("%d, ", num);
        num += 3;
        amount++;
    }
}
void stdn2() {
    int input = 0;
    int amount = 0;
    while (amount <= 10) {
        printf("Please enter an even number: ");
        scanf("%d", &input);
        printf("%d\n", input);
        amount++;
        if (input % 2) {
            printf("This number is odd\n");
        } else {
            printf("This number is even\n");
            if (amount > 1) {
                printf("Only took %d attempts", amount);
            } else {
                printf("Only took %d try", amount);
            }
            return;
        }
    }
    printf("Sorry, maybe next time\n");
}
void stdn3() {
    int input = 0;
    int output = 0;
    float amount = 0;
    printf("INSERT COINS [ONLY MULTIPLES OF 5]: ");
    scanf("%d", &input);
    output = input;
    amount = output;
    if (input >= 500) {
        printf("TOTAL INSERTED IS %.2lf$: FINISHED", (float)input/100);
        return;
    }
        while (amount <= 500) {
            if (input % 5) {
                output -= input;
                printf("invalid amount, try again: ");
                scanf("%d", &input);
                output += input;
                amount = output;
            } else {
                printf("%.2lf$ TOTAL INSERTED\n", (float)output/100);
                printf("INSERT COINS: ");
                scanf("%d", &input);
                output += input;
                amount = output;
                if (amount == 500) {
                    break;
                }
            }
        }
        if (input % 5) {
            output -= input;
        }
        amount = output;
        printf("TOTAL INSERTED IS %.2lf$: FINISHED", amount/100);
    }
