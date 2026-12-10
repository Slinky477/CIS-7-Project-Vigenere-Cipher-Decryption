# Vigenère Cipher Encryption Project

## Project Description

This project implements the Vigenère Cipher encryption and decryption algorithm using C++.

The program allows users to encrypt and decrypt messages using a keyword that determines how each letter is shifted.

The program:

- Encrypts messages using the Vigenère Cipher
- Decrypts encrypted messages using the same keyword
- Accepts messages containing letters, spaces, and punctuation
- Uses a repeating keyword for encryption and decryption
- Converts encrypted and decrypted letters to uppercase
- Preserves spaces, numbers, and special characters
- Uses separate functions for encryption and decryption
- Validates menu selections and keyword input
- Allows users to run the program multiple times

---

## Features

### Encryption and Decryption

The program uses the Vigenère Cipher algorithm to shift letters based on a user-provided keyword.

- Encryption adds the keyword's letter values to the message's letter values.
- Decryption subtracts the keyword's letter values to recover the original message.
- The keyword repeats until all letters in the message have been processed.

### Input Validation

Accepted:

- Messages containing letters, numbers, spaces, and punctuation
- Keywords containing letters only
- Menu selections 1–3

Rejected:

- Empty messages
- Messages containing only spaces or tabs
- Empty keywords
- Keywords containing numbers, spaces, or symbols
- Invalid menu selections

---

## Program Components

### Main Program

Controls:

- Menu selection
- User input
- Encryption and decryption
- Output
- Program repetition

### Functions

#### displayMenu

Displays the main menu and allows the user to select encryption, decryption, or quit.

#### encryptVigenere

Encrypts individual characters using the Vigenère Cipher algorithm.

#### decryptVignere

Decrypts individual characters using the Vigenère Cipher algorithm.

#### isValid

Checks whether a menu selection falls within the accepted range.

#### validKeyword

Checks that the keyword is not empty and contains only letters.

---

## Sample Encryption

### Input

Message: HELLO WORLD

Keyword: KEY

### Output

Encrypted Message:

RIJVS UYVJN

---

## Sample Decryption

### Input

Encrypted Message: RIJVS UYVJN

Keyword: KEY

### Output

Decrypted Message:

HELLO WORLD

---

## How the Cipher Works

The Vigenère Cipher uses a keyword to determine how far each letter in a message is shifted.

Each letter is assigned a numerical value from 0–25, where A = 0 and Z = 25.

### Encryption

Encrypted Letter = (Message Letter + Keyword Letter) % 26

### Decryption

Decrypted Letter = (Encrypted Letter - Keyword Letter + 26) % 26

The modulo operation keeps the resulting letter within the alphabet.

Spaces and punctuation are preserved and do not advance the keyword.

---

## How to Run

1. Download the C++ source file.
2. Open the project in a C++ compiler or IDE.
3. Compile and run the program.
4. Select an option from the menu:
   - 1. Encrypt a Message
   - 2. Decrypt a Message
   - 3. Quit
5. Enter a message and keyword.
6. View the encrypted or decrypted result.
7. Choose whether to run the program again.

---

## Technologies Used

- C++
- C++ Standard Library
- Visual Studio Code
- GitHub

---

## Author

- Jairo Joseph Munoz
- Nicolas Rivera
