#include <iostream>
using namespace std;

float finaltotal(float price[], int count) {
    float total = 0;
    for (int i = 0; i < count; i++) {
        total += price[i];
    }
    return total;
}

int main () {
   //int items[66];
   float price[66];
   int count = 0;
   int again = 0;
   float payment;
   float change;
   float finaltotal;

   // -------------------------------MENU---------------------------------
   cout << "                                                                     MAKE-UP CATALOGUE!\n ";

    cout << "              CHUCHU BAUTY                                              ASHLEY SHINE                                        EVER BELINA\n";
    cout << "   No.Products          Shades                          No.Products          Shades                           No.Products          Shades\n";
    cout << "---------------------------------------------------------------------------------------------------------------------------------------------------------------------";
    cout << "   [1] Lip Products     [7] Eyebrow                    [12] Lip Products     [18] Eyebrow                    [23] Lip Products     [29] Eyebrow\n";
    cout << "   [2] Powder Products  [8] Eyeliner                   [13] Powder Products  [19] Eyeliner                   [24] Powder Products  [30] Eyeliner\n";
    cout << "   [3] Blush            [9] Foundation                 [14] Blush            [20] Foundation                 [25] Blush            [31] Foundation                 \n";
    cout << "   [4] Bronzer     [10] Mascara & False Lashes         [15] Bronzer     [21] Mascara & False Lashes          [26] Bronzer     [32] Mascara & False Lashes        \n" ;
    cout << "   [5] Contour          [11] Eyeshadow Palette         [16] Contour          [22] Eyeshadow Palette          [27] Contour          [33] Eyeshadow Palette         \n";
    cout << "   [6] Concealer                                       [17] Concealer                                        [28] Concealer                                       \n";
    cout << "\n";
    cout << "   FOCALLURE                                           PINKFLASH                                           SACE LADY                                           \n";
    cout << "   [34] Lip Products     [40] Eyebrow                  [45] Lip Products     [51] Eyebrow                    [56] Lip Products     [62] Eyebrow                    \n";
    cout << "   [35] Powder Products  [41] Eyeliner                 [46] Powder Products  [52] Eyeliner                   [57] Powder Products  [63] Eyeliner                   \n";
    cout << "   [36] Blush            [42] Foundation               [47] Blush            [53] Foundation                 [58] Blush            [64] Foundation                 \n";
    cout << "   [37] Bronzer     [43] Mascara & False Lashes        [48] Bronzer     [54] Mascara & False Lashes          [59] Bronzer     [65] Mascara & False Lashes         \n" ;
    cout << "   [38] Contour          [44] Eyeshadow Palette        [49] Contour          [55] Eyeshadow Palette          [60] Contour          [66] Eyeshadow Palette         \n";
    cout << "   [39] Concealer                                      [50] Concealer                                        [61] Concealer                                       \n";
    cout << "\n";
   
    cout << "                                                  If you are done viewing please enter your chosen make-up product." << endl;

   //-------------------------------USER INPUT---------------------------------
   for (int i = 0; i < 5; i++) {    // Loop allows user to enter up to 5 products
      cout << "Please enter product " << i + 1 << ": ";
      cin >> price[i]; //acts as a placeholder for the price of the product

      count++;

      // Loop asks user if they want to enter another product if they haven't reached the limit of 5 products
      if (count < 5){ 
         cout << "Do you want to enter another product? Press 1 for yes, 0 for no: ";
         cin >> again;

         // If user chooses not to enter another product the loop will break and move on to the next section of the program
         if (again == 0) { 
            break;
         }
      }
   }

   //-------------------------------calculates total---------------------------------

   cout << "---- Total ----\n" << endl;
   cout << "Total: $" << finaltotal << endl; // Displays the total price of the products entered by the user

   cout << "Please enter your payment: ";
   cin >> payment;

   //loop asks user to enter a valid payment if the payment entered is less than the total price of the products
   while (payment < finaltotal) { 
      cout << "Insufficient payment. Please enter a valid amount: ";
      cin >> payment;
   }

   //calculates change
   change = payment - finaltotal;

   cout << "Payment accepted. Your change is: " << change << endl;

}
