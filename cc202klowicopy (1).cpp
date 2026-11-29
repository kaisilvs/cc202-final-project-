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

    cout << "              CHUCHU BEAUTY                                              ASHLEY SHINE                                        EVER BELINA\n";
    cout << "   Product No.          Shades                          Product No.          Shades                           Product No.          Shades\n";
    cout << "---------------------------------------------------------------------------------------------------------------------------------------------------------------------\n";
    cout << "   [1] Lip Products 200php     [7] Eyebrow 150php                   [12] Lip Products 79php     [18] Eyebrow 95php                  [23] Lip Products 130php    [29] Eyebrow 130php\n";
    cout << "   [2] Powder Products 349php  [8] Eyeliner 299php                  [13] Powder Products 165php [19] Eyeliner 52php                 [24] Powder Products 156php [30] Eyeliner 130php\n";
    cout << "   [3] Blush 150php            [9] Foundation 399php                [14] Blush 85php            [20] Foundation 120php              [25] Blush 149php           [31] Foundation 175php \n";
    cout << "   [4] Bronzer 299php          [10] Mascara & False Lashes 399php   [15] Bronzer 85php          [21] Mascara & False Lashes 85php   [26] Bronzer 159php         [32] Mascara & False Lashes 130php \n" ;
    cout << "   [5] Contour 299php          [11] Eyeshadow Palette 344php        [16] Contour 89php          [22] Eyeshadow Palette 105php       [27] Contour 159php         [33] Eyeshadow Palette 149php \n";
    cout << "   [6] Concealer 239php                                             [17] Concealer 69php                                          [28] Concealer 149php                                      \n";
    cout << "\n";
    cout << "                     FOCALLURE                                                           PINKFLASH                                                       SACE LADY                               \n";
    cout << "   [34] Lip Products 125php    [40] Eyebrow 135php                 [45] Lip Products 69php     [51] Eyebrow 89php                   [56] Lip Products 79php     [62] Eyebrow 79php       \n";
    cout << "   [35] Powder Products 219php [41] Eyeliner 125php                [46] Powder Products 109php [52] Eyeliner 79php                  [57] Powder Products 104php [63] Eyeliner 139php      \n";
    cout << "   [36] Blush 135php           [42] Foundation 175php              [47] Blush 89php            [53] Foundation 119php               [58] Blush 129php           [64] Foundation 149php  \n";
    cout << "   [37] Bronzer 125php         [43] Mascara & False Lashes 125php  [48] Bronzer 85php          [54] Mascara & False Lashes 129php   [59] Bronzer 129php         [65] Mascara & False Lashes 89php  \n" ;
    cout << "   [38] Contour 124php         [44] Eyeshadow Palette 145php       [49] Contour 85php          [55] Eyeshadow Palette 139php        [60] Contour 129php         [66] Eyeshadow Palette 99php  \n";
    cout << "   [39] Concealer 110php                                           [50] Concealer 99php                                             [61] Concealer 179php                                      \n";
    cout << "-----------------------------------------------------------------------------------------------------------------------------------------------------------------------";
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

   //-------------------------------for prices----------------------------------------


 price[1] = 200;
 price[2] = 349;
 price[3] = 150;
 price[4] = 299;
 price[5] = 299;
 price[6] = 239;
 price[7] = 150;
 price[8] = 299;
 price[9] = 399;
 price[10] = 399;
 price[11] = 349;
 price[12] = 79;
 price[13] = 165;
 price[14] = 85;
 price[15] = 85;
 price[16] = 89;
 price[17] = 69;
 price[18] = 95;
 price[19] = 52;
 price[20] = 120;
 price[21] = 85;
 price[22] = 105;
 price[23] = 130;
 price[24] = 156;
 price[25] = 149;
 price[26] = 159;
 price[27] = 149;
 price[28] = 130;
 price[29] = 130;
 price[30] = 175;
 price[31] = 130;
 price[32] = 149;
 price[33] = 125;
 price[34] = 219;
 price[35] = 135;
 price[36] = 125;
 price[37] = 110;
 price[38] = 135;
 price[39] = 125;
 price[40] = 175;
 price[41] = 125;
 price[42] = 145;
 price[43] = 69;
 price[44] = 109;
 price[45] = 89;
 price[46] = 85;
 price[47] = 85;
 price[48] = 99;
 price[49] = 89;
 price[50] = 89;
 price[51] = 79;
 price[52] = 119;
 price[53] = 129;
 price[54] = 139;
 price[55] = 79;
 price[56] = 79;
 price[57] = 104;
 price[58] = 129;
 price[59] = 129;
 price[60] = 129;
 price[61] = 179;
 price[62] = 79;
 price[63] = 139;
 price[64] = 149;
 price[65] = 89;
 price[66] = 99;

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
