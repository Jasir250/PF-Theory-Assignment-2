/*
TCS (Tranzum Courier Service), one of Pakistan’s leading logistics companies, operates a network
of dispatch centers and delivery riders spread across multiple cities. The dispatch center in Karachi
coordinates daily deliveries and pickups by sending out route instructions, tracking updates, and
sensitive customer information to its field riders.
However, these messages are often transmitted through unsecured digital channels — meaning
that if someone intercepts the message, they could view addresses, package IDs, or delivery routes.
To enhance security without the need for expensive encryption systems, TCS decided to introduce
a lightweight command-line tool that can quickly encode and decode text messages using a simple
but consistent algorithm.
The goal of this project is to design and develop a simple C-based command-line utility that allows
dispatch officers and riders to:
    • Encode ordinary text messages into a coded format before transmission.
    • Decode received coded messages back into readable text.
The encoding process must be reversible, ensuring no loss of information. The tool is intended for
internal communication, not for high end cryptographic security, but for basic confidentiality and
tamper resistance.

Encoding Algorithm:
When a dispatcher types a plain text message (e.g., "Rider ready for delivery"), the program applies
the following two-step transformation:
    1. Reversal Step
        • The entire message string is reversed character by character.
        • Example: "Rider ready for delivery" → "yreviled rof ydaer rediR"
    2. Bit Toggling Step
        • Each character in the reversed string is converted to its binary representation (ASCII
          value).
        • Then, the program toggles the 2nd and 5th bits of this value.
          Toggling means: if the bit is 1, make it 0; if it’s 0, make it 1.
        • The modified binary value is converted back to a new encoded character.
        • This creates a transformed message that looks like random symbols or gibberish to
          anyone intercepting it.
After these steps, the encoded message is displayed and ready to be sent securely over text or radio.

Decoding Algorithm
On the receiver’s side (the delivery rider’s device), the decoding process must perfectly reverse
the encoding.
The decoding algorithm applies the same steps in reverse order:
    1. Bit Reversal (Untoggling):
        • The program takes the encoded text and toggles the 2nd and 5th bits of each character
          again.
        • Since toggling twice restores the original bits, this effectively undoes the first
          transformation.
    2. String Reversal:
        • The resulting string is then reversed again to restore the original order of characters.
After these two steps, the original message text (e.g., "Rider ready for delivery") is recovered and
displayed on screen.

Program Flow
The program follows an interactive command-line flow for ease of use by dispatch staff:
1. Display a simple menu:
    • Encode Message
    • Decode Message
    • Exit
2. Based on the user’s choice:
    • The program asks for the message input.
    • It then calls the appropriate function:
        • void encodeMessage(char message[])
        • void decodeMessage(char message[])
    • Each function performs its respective operation using string and bitwise logic.
3. The result is displayed back on screen
4. The user can continue encoding/decoding multiple messages until they choose to exit.
*/

#include <stdio.h>
#include <string.h>


void encodeMessage(char message[]){

    int letters = strlen(message);
    char temp;

    for (int i = 0; i < letters / 2; i++)  // runs only half the amount of letters present 
    {
        temp = message[i];
        message[i] = message[letters - 1 - i];
        message[letters - 1 - i] = temp;
    }

    // We need to apply XOR with the binary value 10010 which is 18 in decimal
    for (int i = 0; i < letters; i++)
    {
        message[i] = message[i] ^ 18;
    }
    
}

void decodeMessage(char message[]){

    int letters = strlen(message);
    char temp;

    for (int i = 0; i < letters; i++)
    {
        message[i] = message[i] ^ 18;
    }


    for (int i = 0; i < letters / 2; i++)  // runs only half the amount of letters present 
    {
        temp = message[i];
        message[i] = message[letters - 1 - i];
        message[letters - 1 - i] = temp;
    }


}



int main(){

    char message[500];
    int choice;
    int continue_program = 1;


    do
    {

        printf(" _______________\n");
        printf("/_  __/ ___/ __/\n");
        printf(" / / / /___\\ \\  \n");
        printf("/_/  \\___/___/ \n");
        printf("Welcome to the message encoder/decoder!\n");

        printf("Enter:\n    '1' to encode a message\n    '2' to decode a message\n    '3' to exit the program\n");
        scanf("%d", &choice);
        getchar();

        system("cls");
        switch (choice)
        {
        case 1:
            printf("Enter the message to encode:\n");
            fgets(message, sizeof(message), stdin);
            encodeMessage(message);
            printf("Your encode message is: %s \n", message);
            break;
        case 2:
            printf("Enter the message to decode:\n");
            fgets(message, sizeof(message), stdin);
            decodeMessage(message);
            printf("The decoded message is: %s \n", message);
            break;
        case 3:
            printf("Bye");
            continue_program = 0;
            break;
        default:
            printf("Enter a vaild number!\n");
            break;
        }
        printf("\n\n");



    } while (continue_program == 1);



    // printf("%s \n", message);

    // encodeMessage(message);
    
    // printf("%s \n", message);

    // decodeMessage(message);

    // printf("%s \n", message);  



    return 0;
}