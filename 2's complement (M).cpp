#include <iostream>
using namespace std;

int main() 
{

    cout << "Binary   | 1's Comp | 2's Comp" << endl;

    for (int i = 0; i < 256; ++i) 
    {
        int num = i;
        int bits[8] = { 0 };        // original bits
        int onesComp[8] = { 0 };    // 1's complement bits
        int twosComp[8] = { 0 };    // 2's complement bits

        // Convert to binary, calculate 1's complement, and calculate 2's complement
        for (int j = 7; j >= 0; --j) 
        {
            bits[j] = num % 2;           //Get the last bit of num (either 0 or 1)
            onesComp[j] = bits[j] ^ 1;  // XOR with 1 for 1's complement
            num = num / 2;             //Divide num by 2 to move to the next bit
        }

        // Calculate 2's complement: add 1 to the 1's complement
        int carry = 1;  // initial carry for adding 1
        for (int j = 7; j >= 0; --j) 
        {
            twosComp[j] = onesComp[j] + carry;       //Add the carry to 1's complement
            if (twosComp[j] == 2) 
            {
                twosComp[j] = 0;                     //If the sum is 2, reset to 0 and carry over 1
                carry = 1;  // carry continues
            }
            else 
            {
                carry = 0;  // If no carry over, set carry to 0
            }
        }

        // Print original number
        for (int j = 0; j < 8; ++j)
            cout << bits[j];

        cout << " | ";

        // Print 1's complement
        for (int j = 0; j < 8; ++j)
            cout << onesComp[j];

        cout << " | ";

        // Print 2's complement
        for (int j = 0; j < 8; ++j)
            cout << twosComp[j];

        cout << endl;
    }

    return 0;
}
