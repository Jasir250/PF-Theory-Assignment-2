/*
Question 4:
Implement a Stack using arrays and functions.
Your program should support the following operations through a menu-driven interface:
    • PUSH: Insert an element into the stack
    • POP: Remove the top element from the stack
    • PEEK: Display the top element without removing it
    • DISPLAY: Show all elements currently in the stack
    • EXIT: Terminate the program
The stack should be implemented using a 1D array and each operation should have a separate
user-defined functions (function protype is given just for the reference, you can opt any other
function type if you want):
    1. void push(int stack[], int top, int maxSize);
    2. void pop(int stack[], int top);
    3. void peek(int stack[], int top);
    4. void display(int stack[], int top);
You should also check for the overflow and underflow conditions in case of PUSH and POP
operations.
*/

#include <stdio.h>



void push(int stack[], int *pointer, int *max_stack_size){
    int given_data;

    // printf("%d , %d ,", *pointer, *max_stack_size);
    if (*pointer < *max_stack_size - 1)
    {
        printf("Enter the number you want to add to the stack: ");
        scanf("%d", &given_data);
        *pointer += 1;
        stack[*pointer] = given_data;
    }else{
        printf("The stack is full\n");
    }
    
    // printf("%d , %d ,", *pointer, *max_stack_size);
}

void pop(int stack[], int *pointer){

    if (*pointer >= 0)
    {
        *pointer -= 1;
    }else{
        printf("The stack is empty\n");
    }
    
}


void peek(int stack[], int* pointer){


    if (*pointer >= 0){
        printf("%d is the top element\n", stack[*pointer]);
    }else{
        printf("Cannot peek. The stack is empty.\n");
    }
}


void display(int stack[], int* pointer){

    printf("The elements present in the stack are:\n");
    printf("[  ");
    for (int i = 0; i <= *pointer; i++)
    {
        printf("%d, ", stack[i]);
    }
    printf("\b\b  ]");
    printf("\n");
}


int main(){

    int max_stack_size = 10;
    int stack_array[10];
    int pointer = -1;
    int user_choice;

printf("  ______                  _        \n");
printf(" / _____) _              | |       \n");    
printf("( (____ _| |_ _____  ____| |  _    \n"); 
printf(" \\____ (_   _|____ |/ ___) |_/ )  \n");
printf(" _____) )| |_/ ___ ( (___|  _ (    \n"); 
printf("(______/  \\__)_____|\\____)_| \\_)\n");
printf("The max stack size is %d and the stack is currently empty\n", max_stack_size);

do
{
    printf("\n==================================================================\n");
    printf("Enter:\n");
    printf("    '1' for PUSH (Insert an element into the stack)\n");
    printf("    '2' for POP  (Remove the top element from the stack)\n");
    printf("    '3' for PEEK (Display the top element without removing it)\n");
    printf("    '4' for DISPLAY (Show all elements currently in the stack)\n");
    printf("    '5' to EXIT the program\n");
    printf("====================================================================\n");
    scanf("%d", &user_choice);
    system("cls");

    switch (user_choice)
    {
    case 1:
        push(stack_array, &pointer, &max_stack_size);
        break;
    case 2:
        pop(stack_array, &pointer);
        break;
    case 3:
        peek(stack_array, &pointer);
        break;
    case 4:
        display(stack_array, &pointer);
        break;
    case 5: 
        printf("Bye");
        break;
    default:
        printf("Invalid input try again");
        break;
    }


} while (user_choice != 5);


}