/*
Question No. 1
Liberty Books, a major bookstore chain in Pakistan, needs a new command-line application
for its smaller branches to manage inventory. You must build this system using parallel arrays
to track all book data, as it needs to be simple and efficient.
Core Requirements:
1. Data Storage: Use separate, parallel arrays to store information for up to 100 books:
    • int isbns[100];
    • char titles[100][50];
    • float prices[100];
    • int quantities[100]; A single index i will correspond to the same book across all 
      arrays (e.g., isbns[i] and prices[i] refer to the same book).
2. Main Menu: The program must be menu-driven using a switch statement, offering
options to:
    • Add New Book: Add a book's details into the arrays. Prevent duplicate ISBNs.
    • Process a Sale: Ask for an ISBN and the number of copies sold. Find the book
    • and update its quantity. Handle out-of-stock errors.
    • Generate Low-Stock Report: Display the details of all books where the quantity has fallen
      below 5.
3. Functions: Each menu option must be a separate function. To modify the inventory, you must
pass the parallel arrays to the variable tracking the current number of books to these functions.
*/



#include <stdio.h>




int AddNewBook(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int* number_of_books){

    int given_isbn;
    int duplicate_isbn;
    

    do
    {
    
        duplicate_isbn = 0;
        printf("Enter the book's ISBN: ");
        scanf("%d", &given_isbn);
    
        for (int book = 0; book < *number_of_books; book++)
        {
            if (given_isbn == isbns[book])
            {
                duplicate_isbn = 1;
                printf("The ISBN you entered already belongs to another book. Try again.\n");
            }
        
        }
    

    }while (duplicate_isbn == 1);

    isbns[*number_of_books] = given_isbn;

    getchar();
    printf("Enter the book's title: ");
    fgets(titles[*number_of_books], 50,stdin);
    printf("Enter the book's price: ");
    scanf("%f", &prices[*number_of_books]);
    printf("Enter the book's quantity: ");
    scanf("%d", &quantities[*number_of_books]);

    *number_of_books += 1;
    return 1;
}

void process_a_sale(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int* number_of_books){
    
    int given_isbn;
    int copies_sold;
    int valid_isbn;


    
    valid_isbn = 0;
    printf("Enter the book's ISBN: ");
    scanf("%d", &given_isbn);

    for (int book = 0; book < *number_of_books; book++)
    {
        if (given_isbn == isbns[book])
        {
            valid_isbn = 1;
        }
    
    }
    



    if(valid_isbn == 1)
    {
        printf("Enter the amount of copies sold:\n");
        scanf(" %d", &copies_sold);


        for (int book = 0; book < *number_of_books; book++)
        {
            if (given_isbn == isbns[book])
            {
                if (quantities[book] - copies_sold < 0)
                {
                    printf("Invalid number of books entered");
                    printf("Sale processing failed.");
                }else
                {
                    quantities[book] -= copies_sold;
                    if (quantities[book] == 0)
                    {
                        printf("The book is out of stock\n");
                    }
                    printf("Sale processing complete.");
                }
                    

                
            }

        }
    }else
    {
        printf("ISBN does not exsist\n");
    }
    

}


void low_stock_report(int isbns[100], char titles[100][50], float prices[100], int quantities[100], int* number_of_books){

    printf("These books are low in stock:\n\n");
    for (int book = 0; book < *number_of_books; book++)
    {
        if (quantities[book] < 5)
        {
            printf("ISBN: %d \nTitle: %s Price: %f \nQuantity: %d \n\n", isbns[book], titles[book], prices[book], quantities[book]);
        }
        
    }
    
}



int main(){

    int isbns[100];
    char titles[100][50];
    float prices[100];
    int quantities[100];
    int number_of_books = 0;

    int user_choice;

printf("  _      _ _               _           ____              _          \n");       
printf(" | |    (_) |             | |         |  _ \\            | |         \n");
printf(" | |     _| |__   ___ _ __| |_ _   _  | |_) | ___   ___ | | _____   \n");
printf(" | |    | | '_ \\ / _ \\ '__| __| | | | |  _ < / _ \\ / _ \\| |/ / __|  \n");
printf(" | |____| | |_) |  __/ |  | |_| |_| | | |_) | (_) | (_) |   <\\__ \\  \n");
printf(" |______|_|_.__/ \\___|_|   \\__|\\__, | |____/ \\___/ \\___/|_|\\_\\___/  \n");
printf("                                __/ |                               \n");
printf("                               |___/                                \n");

    printf("Welcome to the inventory management system!\n");
    printf("Enter:\n    '1' to add a new book\n    '2' to process a sale\n    '3' to generate a low stock report\n");
    scanf("%d", &user_choice);

    switch (user_choice)
    {
    case 1:
        AddNewBook(isbns, titles, prices, quantities, &number_of_books);
        break;
    case 2:
        process_a_sale(isbns, titles, prices, quantities, &number_of_books);
        break;
    case 3:
        low_stock_report(isbns, titles, prices, quantities, &number_of_books);
        break;
    default:
        printf("Invalid choice");
        break;
    }


    // AddNewBook(isbns, titles, prices, quantities, &number_of_books);
    // AddNewBook(isbns, titles, prices, quantities, &number_of_books);
    // AddNewBook(isbns, titles, prices, quantities, &number_of_books);

    // process_a_sale(isbns, titles, prices, quantities, &number_of_books);

    // low_stock_report(isbns, titles, prices, quantities, &number_of_books);

    // printf("%d", number_of_books);
    return 0;
}