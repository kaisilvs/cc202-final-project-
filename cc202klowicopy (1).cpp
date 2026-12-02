#include <iostream>
using namespace std;

//Function prints the make-up catalogue menu
void printMenu() {
   cout << "              CHUCHU BEAUTY                                              ASHLEY SHINE                                        EVER BELINA\n";
   cout << "---------------------------------------------------------------------------------------------------------------------------------------------------------------------\n";
   cout << "   [1] Lip Product 200php      [7] Eyebrow 150php                   [12] Lip Product 79php      [18] Eyebrow 95php                  [23] Lip Product 130php     [29] Eyebrow 130php                     \n";
   cout << "   [2] Powder 349php           [8] Eyeliner 299php                  [13] Powder 165php          [19] Eyeliner 52php                 [24] Powder 156php          [30] Eyeliner 130php                     \n";
   cout << "   [3] Blush 150php            [9] Foundation 399php                [14] Blush 85php            [20] Foundation 120php              [25] Blush 149php           [31] Foundation 175php                  \n";
   cout << "   [4] Bronzer 299php          [10] Mascara & False Lashes 399php   [15] Bronzer 85php          [21] Mascara & False Lashes 85php   [26] Bronzer 159php         [32] Mascara & False Lashes 130php      \n" ;
   cout << "   [5] Contour 299php          [11] Eyeshadow Palette 344php        [16] Contour 89php          [22] Eyeshadow Palette 105php       [27] Contour 159php         [33] Eyeshadow Palette 149php           \n";
   cout << "   [6] Concealer 239php                                             [17] Concealer 69php                                            [28] Concealer 149php                                               \n";
   cout << "---------------------------------------------------------------------------------------------------------------------------------------------------------------------                                   \n";
   cout << "                     FOCALLURE                                                           PINKFLASH                                                       SACE LADY                                      \n";
   cout << "   [34] Lip Product 125php     [40] Eyebrow 135php                 [45] Lip Product 69php      [51] Eyebrow 89php                   [56] Lip Product 79php      [62] Eyebrow 79php                      \n";
   cout << "   [35] Powder 219php          [41] Eyeliner 125php                [46] Powder 109php          [52] Eyeliner 79php                  [57] Powder 104php          [63] Eyeliner 139php                    \n";
   cout << "   [36] Blush 135php           [42] Foundation 175php              [47] Blush 89php            [53] Foundation 119php               [58] Blush 129php           [64] Foundation 149php                  \n";
   cout << "   [37] Bronzer 125php         [43] Mascara & False Lashes 125php  [48] Bronzer 85php          [54] Mascara & False Lashes 129php   [59] Bronzer 129php         [65] Mascara & False Lashes 89php       \n" ;
   cout << "   [38] Contour 124php         [44] Eyeshadow Palette 145php       [49] Contour 85php          [55] Eyeshadow Palette 139php        [60] Contour 129php         [66] Eyeshadow Palette 99php            \n";
   cout << "   [39] Concealer 110php                                           [50] Concealer 99php                                             [61] Concealer 179php                                               \n";
   cout << "-----------------------------------------------------------------------------------------------------------------------------------------------------------------------";

}

//Function calculates the total price
float finaltotal(float a[], int b) {
    float Total = 0;
    for (int i = 0; i < b; i++) {
        Total += a[i];
    }
    return Total;
}

//Function calculates the change
float Change(float a, float b) {
    return a - b;
}




//-------------------------------MAIN FUNCTION---------------------------------
int main () {
   float price[67] = {0,
    200, 349, 150, 299, 299, 239, 150, 299, 399, 399, 344,   // 1-11
    79, 165, 85, 85, 89, 69,                                 // 12-17
    95, 52, 120, 85, 105,                                    // 18-22
    130, 156, 149, 159, 159, 149,                            // 23-28
    130, 130, 175, 130, 149,                                 // 29-33
    125, 219, 135, 125, 124, 110,                            // 34-39
    135, 125, 175, 125, 145,                                 // 40-44
    69, 109, 89, 85, 85, 99,                                 // 45-50
    89, 79, 119, 129, 139,                                   // 51-55
    79, 104, 129, 129, 129, 179,                             // 56-61
    79, 139, 149, 89, 99};                                   // 62-66
   float product[5] = {0};
   int count = 0;
   float payment;



   // -------------------------------MENU---------------------------------
   cout << "                                                                     MAKE-UP CATALOGUE!\n ";
   printMenu(); // Calls the printMenu function to display the catalogue
   
   cout << "\n";
   cout << "                                                  If you are done viewing please enter your chosen make-up product." << endl;
   cout << "                                                           Please enter 0 when you are done adding products." << endl;
   cout << "                                                            You are only allowed to select up to 5 products" << endl;

   //-------------------------------USER INPUT---------------------------------

   // Loop allows user to enter up to 5 products
   for (int i = 0; i < 5; i++) { 
      
      int selectedProduct; // The variable that stores the selected make-up product
      
      cout << "Please enter product " << i + 1 << ": ";
      cin >> selectedProduct; //acts as a placeholder for the price of the product

      product[count] = price[selectedProduct]; // Assigns the price of the selected product to the product array
      count++; // Increment count to keep track of the number of products entered

      // Loop displays an error message if the customer selects a product number greater than 67
      if (selectedProduct > 67) {
         cout << "Invalid product number. Please enter a number between 1 and 66." << endl;
         i--; // Decrement count to allow the user to re-enter the product
      }
   }



   //-------------------------------PAYMENT---------------------------------
   // Assigned variables for total and change to be used in the payment section
   float total = finaltotal(product, count);
   float change = Change(payment, total);


   //--------------Calculates the total----------------
   cout << "---- Total ----\n" << endl;
   cout << "Total: " << total << "Php" << endl; // Displays the total price of the products entered by the user

   cout << "Please enter your payment: ";
   cin >> payment;

   //loop asks user to enter a valid payment if the payment entered is less than the total price of the products
   while (payment < total) {
      cout << "Insufficient payment. Please enter a valid amount: ";
      cin >> payment;
   }

   //Prnts out the change after the payment is accepted
   cout << "Payment accepted. Your change is: " << change << "Php" << endl;

}
