#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#include<windows.h> 
#include<stdlib.h>
#include<time.h>
#include<ctype.h>

/*int main(){

     SHOPPING CART PROGRAM 

    char item[50] = "";
    float price = 0.0f;
    int quantity = 0;
    char currency = '$';
    float total = 0.0f;

    printf("What item would you like to buy?");
    fgets(item, sizeof(item), stdin);
    item[strlen(item) - 1]='\0';
    printf("What is the price for each?: ");
    scanf("%f", &price);

    printf("How many would you like?: ");
    scanf("%d", &quantity);

    total=price*quantity;
    printf("\nYou have bought %d %s", quantity,item);
    printf("%c%.2f", currency,total);
    return 0;
   
}*/

/*int main(){
    //mad libs game//

    char noun[50] ="";
    char verb[50] = "";
    char adjective1[50] = "";
    char adjective2[50] = "";
    char adjective3[50] = "";

    printf("Enter an adjective (description): ");
    fgets(adjective1, sizeof(adjective1), stdin);
    adjective1[strlen(adjective1)-1] = '\0';

    printf("Enter a noun (animal or person): ");
    fgets(noun, sizeof(noun), stdin);
    noun[strlen(noun)-1] = '\0';

    printf("Enter an adjective (description): ");
    fgets(adjective2, sizeof(adjective2), stdin);
    adjective2[strlen(adjective2)-1] = '\0';
     
    printf("Enter a verb (ending w/ -ing): ");
    fgets(verb, sizeof(verb), stdin);
    verb[strlen(verb)-1] = '\0';

    printf("Enter an adjective (description): ");
    fgets(adjective3, sizeof(adjective3), stdin);
    adjective3[strlen(adjective3)-1] = '\0';

    printf("\nToday I went to a %s zoo.\n", adjective1);
    printf("In an exhibit, I saw a %s!\n", noun);
    printf("%s was %s and %s!\n", noun, adjective2, verb);
    printf("I was %s!\n", adjective3);


    return 0;
}*/

/*int main(){
    //WEIGHT CONVERTER PROGRAM

    int choice = 0;
    float pounds = 0.0f;
    float kilograms = 0.0f;

    printf("Weight Conversion Calculator\n");
    printf("1. Kilograms to Pounds\n");
    printf("2. Pounds to Kilograms\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    if (choice == 1){
        //kilograms to pounds
        printf("Enter the weight in kilograms: ");
        scanf("%f", &kilograms);
        pounds = kilograms * 2.20462;
        printf("%.2f kilograms is equal to %.2f pounds\n", kilograms, pounds);
    }
    else if(choice == 2){
        //Pounds to Kilograms
        printf("Enter the weight in pounds: ");
        scanf("%f", &pounds);
        kilograms = pounds / 2.20462;
        printf("%.2f pounds is equal to %.2f kilograms\n", pounds, kilograms);
    }
    else{
        printf("Invalid choice! Please enter 1 or 2\n");
    }

}*/

/*int main(){
    //CALCULATOR PROGRAM

    char operator = '\0';
    double num1 = 0.0;
    double num2 = 0.0;
    double result = 0.0;

    printf("Enter the first number: ");
    scanf("%lf", &num1);

    printf("Enter the operator (+ - * /): ");
    scanf(" %c", &operator); 

    printf("Enter the second number: ");
    scanf("%lf", &num2);

    switch(operator){
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1*num2;
            break;
        case '/':
            if(num2 == 0){
                printf("You cant't divide by zero!");
            }
            else{
                result = num1 / num2;
            }
            break; 
        default:
              printf("Invalid operator");             
    }
    printf("Result: %.4lf", result);

    return 0;
}*/

/*int main(){
    
    for(int i = 10; i >=0; i--){
        Sleep(1000);
        printf("%d\n", i);

    }

    printf("HAPPY NEW YEAR");

    return 0;
}*/
/*int main(){

    int rows = 0;
    int columns = 0;
    char symbol = '\0';

    printf("Enter the # of rows: ");
    scanf("%d", &rows);

    printf("Enter the # of columns: ");
    scanf("%d", &columns);

    printf("Enter a symbol to use: ");
    scanf(" %c",&symbol);

    for(int i = 0; i < rows; i++){
        for(int i = 0; i < columns; i++){
            printf("%c", symbol);
        }
        printf("\n");
    }

    return 0;
}*/

/*int main(){

    //random number

    srand(time(NULL));

    int min = 50;
    int max = 100;

    int randomNum1 = (rand() % (max - min + 1)) + min;
    int randomNum2 = (rand() % (max - min + 1)) + min;
    int randomNum3 = (rand() % (max - min + 1)) + min;

    printf("%d %d %d", randomNum1, randomNum2, randomNum3);

    return 0;
    
}*/

/*int main(){

    // NUMBER GUESSING GAME

    srand(time(NULL));

    int guess = 0;
    int tries = 0;
    int min = 1;
    int max = 100;
    int answer = (rand() % (max - min + 1)) + min;

    printf("*** NUMBER GUESSING GAME ***\n");

    do{
        printf("Guess a number between %d - %d: ", min, max);
        scanf("%d", &guess);
        tries++;

        if(guess < answer){
            printf("TOO LOW!\n");
        }
        else if(guess > answer){
            printf("TOO HIGH!\n");
        }
        else{
            printf("CORRECT!\n");
        }
    
    }while(guess != answer);

    printf("The answer is %d\n", answer);
    printf("It took you %d tries", tries);

    return 0;
}*/

/*int getComputerChoice();
int getUserChoice();
void checkWinner(int userchoice, int computerChoice);

int main(){
    // ROCK PAPER SCISSORS

    srand(time(NULL));

    printf("*** ROCK PAPER SCISSORS ***\n");

    int userChoice = getUserChoice();
    int computerChoice = getComputerChoice();

    printf("%d\n", computerChoice);

    switch(userChoice){
        case 1:
            printf("You chose ROCK!\n");
            break;
        case 2:
            printf("You chose PAPER!\n");
            break;
        case 3:
            printf("You chose SCISSORS!\n");
            break;
                   
    }
    switch(computerChoice){
    case 1:
        printf("Computer chose ROCK!\n");
        break;
    case 2:
        printf("Computer chose PAPER!\n");
        break;
    case 3:
        printf("Computer chose SCISSORS!\n");
        break;
}

checkWinner(userChoice, computerChoice);

    return 0;
}

int getComputerChoice(){
    return (rand() % 3) + 1;
}

int getUserChoice(){
    
    int choice = 0;

    do{
        printf("Choose an option\n");
        printf("1. ROCK\n");
        printf("2. PAPER\n");
        printf("3. SCISSORS\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
    }while(choice < 1 || choice > 3);

    return choice;
}

void checkWinner(int userChoice, int computerChoice){

    if(userChoice == computerChoice){
        printf("It's a TIE!");
    }

    else if((userChoice == 1 && computerChoice == 3) ||
            (userChoice == 2 && computerChoice == 1) || 
            (userChoice == 3 && computerChoice == 2)){
        printf("You WIN!");

      } 
    else{
        printf("You LOSE!");
    }
      
}*/
/*void checkbalance(float balance);
float deposit();
float withdraw(float balance);

int main(){
    //BANKING PROGRAM

    int choice = 0;
    float balance = 0.0f;

    printf("*** WELCOME TO THE BANK ***");

    do{
        printf("\nSelect an option:\n");
        printf("1.Check Balance\n");
        printf("2.Deposit Money\n");
        printf("3.Withdraw Money\n");
        printf("4.Exit\n");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
                checkbalance(balance);
                break;
            case 2:
                balance += deposit();
                break;
            case 3:
                balance -= withdraw(balance);
                break;
            case 4:
                printf("\nThank you for using the bank!\n");
                break;
            default:
                printf("\nInvalid choice! Please select 1 - 4\n");
              
        }

    }while(choice != 4);

    return 0;
}
void checkbalance(float balance){
    printf("\nYour current balance is: Rs.%.2f\n", balance);
}
float deposit(){

    float amount = 0.0f;

    printf("\nEnter amount to deposit: Rs.");
    scanf("%f", &amount);

    if(amount < 0){
        printf("Invalid amount\n");
        return 0.0f;
    }
    else{
        printf("Successfully deposited Rs.%.2f\n", amount);
        return amount;
    }

}
float withdraw(float balance){

    float amount = 0.0f;

    printf("\nEnter amount to withdraw: Rs.");
    scanf("%f", &amount);

    if(amount < 0){
        printf("Invalid amount!\n");
        return 0.0f;
    }
    else if(amount > balance){
        printf("Insufficient funds! Your balance is Rs.%.2f\n", balance);
        return 0.0f;
    }
    else{
        printf("Successfully withdrew Rs.%.2f\n", amount);
        return amount;
    }
     
}*/

/*int main(){
    //2D Array = An array where each element is an array
    //this was asked in viva

    int numbers[][3] = {{1,2,3},
                        {4,5,6},
                        {7,8,9}};

    for (int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            printf("%d ", numbers[i][j]);
        }
        printf("\n");
    }
}*/

int amin(){

    //QUIZ GAME

    char questions[][100] = {"What is the largest planet in the solar system?",
                             "What is the hottest planet?",
                             "What planet has the most moons?",
                             "Is the Earth flat?"};
   
    char options[][100] = {"A. Jupiter\nB. Saturn\nC. Uranus\nD. Neptune",
                           "A. Mercury\nB. Venus\nC. Earth\nD. Mars",
                           "A. Earth\nB. Mars\nC. Jupiter\nD. Saturn"};

    char answerKey[] = {'A', 'B', 'D'};

    printf("%s\n", questions[2]);
    printf("%s\n", options[2]);
    printf("%c\n", answerKey[2]);

}