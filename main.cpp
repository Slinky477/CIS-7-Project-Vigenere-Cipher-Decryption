#include <iostream>
#include <string>
#include <limits> // sed to clear the input buffer
#include <cctype> // Used to check letters and convert them to uppercase


using namespace std;
char caesar(char);
char encryptVigenere(char p, char keyword);
char decryptVigenere(char p, char keyword);
int displayMenu();
bool isValid(int num, int min, int max);
bool validKeyword(string keyword);

int main()
{
	char runAgain = 'y'; // Gives runAgain a starting value to prevent unexpected termination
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

		// Ends the program if the input stream fails
		if (!getline(cin, input))
		{
			return 0;
		}

		// Checks if the message is empty or only spaces 
		// And keeps asking for a message if the user enters nothing or only spaces
		while (input.empty() || input.find_first_not_of(" \t") == string::npos)
		{
			cout << "Message cannot be empty. Try Again\n\n";
			cout << "Enter Message: ";

			// Ends the program if the input stream fails
			if (!getline(cin, input))
			{
				return 0;
			}
		}

		cout << "Enter the keyword: ";

		if (!getline(cin, keyword))
		{
			return 0;
		}

		// Keeps asking for a keyword until it meets the requirements of validKeyword
		while (!validKeyword(keyword))
		{
			cout << "Keyword must contain letters only. Try Again\n\n";
			cout << "Enter the keyword: ";

			if (!getline(cin, keyword))
			{
				return 0;
			}
		}

		string output = ""; //empty container
		int keyIndex = 0;

		for (int x = 0; x < input.length(); x++)    //This for-loop basically is what tracks in which letter your message is at. It runs through all letters.
		{
			char currentKeyChar = keyword[keyIndex % keyword.length()];     // If your message is super long and your keyword is way smaller than it then this fixes your problem by looping your keyword over and over until it goes through all the letters of the messae.

			//  Checks if the character is a letter while safely handling unsupported characters
			if (isalpha(static_cast<unsigned char>(input[x])))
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

		// Prevents the program from looping if the input stream fails
		if (!(cin >> runAgain))
		{
			return 0;
		}

		while (runAgain != 'y' && runAgain != 'Y' && runAgain != 'n' && runAgain != 'N')
		{
			cout << "\nEnter y or n: ";

			// Prevents the program from looping if the input stream fails
			if (!(cin >> runAgain))
			{
				return 0;
			}
		}

		// Clears any remaining input before returning to the main menu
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

	// Reads the entire input as a string and exits if the input stream fails
	if (!getline(cin, choice))
	{
		return 3;
	}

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
	// Makes sure the keyword is not empty
	if (keyword.empty())
	{
		return false;
	}

	// Checks each character in the keyword
	for (int x = 0; x < keyword.length(); x++)
	{
		// Rejects the keyword if it contains anything other than letters
		if (!isalpha(static_cast<unsigned char>(keyword[x])))
		{
			return false;
		}
	}

	return true; // All characters in the keyword are valid
} // END OF KEYWORD VALIDATION FUNCTION

char encryptVigenere(char p, char keyword)
{
	if (isalpha(static_cast<unsigned char>(p)))
	{
		// Converts both letters to uppercase and gives them a value from 0-25
		int pi = toupper(static_cast<unsigned char>(p)) - 'A';
		int ki = toupper(static_cast<unsigned char>(keyword)) - 'A';

		// Adds both values and converts the result back to a letter
		return ((pi + ki) % 26) + 'A';
	}
	return p;
} // END OF ENCRYPTION FUNCTION

char decryptVigenere(char e, char keyword)
{
	if (isalpha(static_cast<unsigned char>(e)))
	{
		// Converts both letters to uppercase and gives them a value from 0-25
		int ei = toupper(static_cast<unsigned char>(e)) - 'A';
		int ki = toupper(static_cast<unsigned char>(keyword)) - 'A';

		// Subtracts the keyword value and adds 26 to prevent negative values
		return ((ei - ki + 26) % 26) + 'A';
	}
	return e;
} // END OF DECRYPTION FUNCTION
