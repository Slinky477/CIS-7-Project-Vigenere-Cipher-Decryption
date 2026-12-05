#include <iostream>
#include <string>
#include <limits>
#include <cctype>


using namespace std;
char caesar(char);
char encryptVigenere(char p, char keyword);
char decryptVignere(char p, char keyword);
int displayMenu();
bool isValid(int num, int min, int max);
bool validKeyword(string keyword);

int main()
{
    char runAgain = 'y';
    do
    {

        int choice;
        string const error = "\nInvalid choice. Enter an option 1-3.\n\n";

        do
        {
            choice = displayMenu();

            if (!isValid(choice, 1, 3)) // This makes sures to put out an error message when the input doesn't match the paramters that follow the rules of the boolean function
            {
                cout << error;
            }
        } while (!isValid(choice, 1, 3));

        if (choice == 3)
        {
            break;
        }
    

        
        string input, keyword;

        cout << "Enter Message: ";
        getline(cin, input);
        
        cout << "Enter the keyword: ";
        getline(cin, keyword);

        while (!validKeyword(keyword))
{
    cout << "Keyword must contain letters only. Try Again\n\n";
    cout << "Enter the keyword: ";
    getline(cin, keyword);
}

        string output = ""; //empty container
        int keyIndex = 0;
        
        for (int x = 0; x < input.length(); x++)    //This for-loop basically is what tracks in which letter your message is at. It runs through all letters.
        {
            char currentKeyChar = keyword[keyIndex % keyword.length()];     // If your message is super long and your keyword is way smaller than it then this fixes your problem by looping your keyword over and over until it goes through all the letters of the messae.

            if (isalpha(input[x]))
            {
                switch (choice)
                {
                case 1:
                    output += encryptVigenere(input[x], currentKeyChar);    // Our output is the whole encryption or decryption of our message and these two cases add each new letter than is being run through.
                    break;

                case 2:
                    output += decryptVignere(input[x], currentKeyChar);
                    break;

                }

                keyIndex++; // This indicates to go ahead with the following letter.
            }


            else
            {
                output += input[x]; // This is for any comas or spcaes that the program identified as not letters, they got to skip all of the transformation that is right up here and go directly unchanged to the output.
            }

        }

        
        cout << "\nResult: " << output << "\n\n";

        
        cout << "\nWould you like to run the program again? (y/n):";
        cin >> runAgain;

        while (runAgain != 'y' && runAgain != 'Y' && runAgain != 'n' && runAgain != 'N')
        {
            cout << "\nEnter y or n: ";
            cin >> runAgain;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

    } while (runAgain == 'y' || runAgain == 'Y');

    return 0;
}

int displayMenu()
{
    string choice;
    cout << "\t---------Vignere Cipher Program----------\n";
    cout << "\t1. Encrypt a Message\n";
    cout << "\t2. Decrypt a Message\n";
    cout << "\t3. Quit\n\n";
    cout << "\tEnter your choice: ";

    getline(cin, choice);

    // Checks for valid menu options
    if (choice == "1")
    {
        return 1;
    }
    else if (choice == "2")
    {
        return 2;
    }
    else if (choice == "3")
    {
        return 3;
    }

    return 0;
}

bool isValid(int num, int min, int max)
{
    if (num >= min && num <= max)
    {
        return true;
    }

    else
    {
        return false;
    }
} // END OF BOOLEAN FUNCTION PROTOTYPE

bool validKeyword(string keyword)
{
    if (keyword.empty())
    {
        return false;
    }

    // Checks each character in the keyword
    for (int x = 0; x < keyword.length(); x++)
    {
        if (!isalpha(static_cast<unsigned char>(keyword[x])))
        {
            return false;
        }
    }

    return true;
}

char encryptVigenere(char p, char keyword)
{
    if (isalpha(p))
    {
        int pi = toupper(p) - 'A';
        int ki = toupper(keyword) - 'A';

        return ((pi + ki) % 26) + 'A';
    }
    return p;
} // END OF ENCRYPTION PROTOTYPE

char decryptVignere(char e, char keyword)
{
    if (isalpha(e))
    {
        int ei = toupper(e)- 'A';
        int ki = toupper(keyword) - 'A';
        
        return ((ei - ki + 26) % 26) + 'A';
    }
    return e;
}
