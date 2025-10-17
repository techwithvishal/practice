// Array ko sort karna

// Hum bubble sort ka use kar rahe hain kyunki yeh ek simple sorting technique hai jo adjacent elements ko compare karke swap karti hai jab tak array sorted na ho jaye.

// compareCount variable banaya

// Purpose: Count karna ki total kitni baar elements ko compare kiya gaya.

// Kyun: Isse hume pata chal jaata hai ki algorithm ne kitne comparisons kiye, jo time complexity ka ek measure hai.

// Kaise use hua: Har baar jab hum if (arr[j] > arr[j+1]) check karte hain, compareCount++ hota hai.

// swapCount variable banaya

// Purpose: Count karna ki total kitni baar elements swap hue.

// Kyun: Isse hume pata chalta hai ki kitni actual position changes hui hain.

// Kaise use hua: Agar if condition true hoti hai to hum swap() karte hain aur swapCount++ karte hain.

// Nested loop ka use

// Outer loop: Number of passes control karta hai (kitni baar pura array check hoga).

// Inner loop: Har pass me adjacent elements ko compare karke swap karta hai.

// Optimization

// Humne normal version me koi optimization use nahi kiya, har pass me pura compare kiya.

// Iska fayda: Concept clear hota hai kaise bubble sort kaam karta hai.

// Nuksaan: Time complexity O(n²) hoti hai, chahe array pehle se sorted ho.

// Output

// End me hum sorted array ke saath compare count aur swap count print karte hain, taaki hum algorithm ki efficiency ko measure kar saken.



#include <iostream>
using namespace std;

int main() {
    int arr[] = {5, 3, 8, 4, 2}; // Initial array
    int n = sizeof(arr) / sizeof(arr[0]);

    int compareCount = 0; // Comparison counter
    int swapCount = 0;    // Swap counter

    cout << "Original array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    // Bubble Sort (Normal Version)
    for (int i = 0; i < n - 1; i++) { // Passes
        for (int j = 0; j < n - i - 1; j++) { // Comparisons
            compareCount++; // Comparison ho rahi hai
            if (arr[j] > arr[j + 1]) { // Swap condition
                swap(arr[j], arr[j + 1]);
                swapCount++;
            }
        }
    }

    cout << "Sorted array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Total Comparisons: " << compareCount << endl;
    cout << "Total Swaps: " << swapCount << endl;

    return 0;
}
