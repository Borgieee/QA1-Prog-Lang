#include <iostream>   // For input and output
#include <cstdlib>    // For rand() and srand() functions
#include <ctime>      // For time() function
#include <algorithm>  // For sort() function

using namespace std;

int main() {
    const int SIZE = 50;  // We will create 50 random numbers
    int numbers[SIZE];    // Array to store the numbers
    
    // Seed the random number generator with current time
    // This ensures we get different random numbers each time we run the program
    srand(time(0));
    
    // Generate 50 random numbers between 0 and 1000
    for (int i = 0; i < SIZE; i++) {
        numbers[i] = rand() % 1001;  // % 1001 gives numbers from 0 to 1000
    }
    
    // Display the original random numbers
    cout << "Original random numbers:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
        if ((i + 1) % 10 == 0) cout << endl;  // New line every 10 numbers
    }
    cout << endl;
    
    // Sort the numbers in increasing order
    sort(numbers, numbers + SIZE);
    
    // Display numbers in increasing order
    cout << "Numbers in increasing order:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
        if ((i + 1) % 10 == 0) cout << endl;  // New line every 10 numbers
    }
    cout << endl;
    
    // Sort the numbers in decreasing order
    // We use greater<int>() to sort in descending order
    sort(numbers, numbers + SIZE, greater<int>());
    
    // Display numbers in decreasing order
    cout << "Numbers in decreasing order:\n";
    for (int i = 0; i < SIZE; i++) {
        cout << numbers[i] << " ";
        if ((i + 1) % 10 == 0) cout << endl;  // New line every 10 numbers
    }
    
	// lets the program to open when pressing the "application"
	cout << "\n\nPress any key to exit...";
    cin.ignore();  // Clear input buffer
    cin.get();     // Wait for key press
	
    return 0;  // End of program
}