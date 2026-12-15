#include <iostream> 
#include <vector>  
using namespace std;

// Function declarations (tells the compiler these functions exist before main())
bool isValid(long long number);
int sumOfDoubleEvenPlace(long long number);
int getDigit(int number);
int sumOfOddPlace(long long number);
bool prefixMatched(long long number, int d);
int getSize(long long d);
long long getPrefix(long long number, int k);

int main()
{
    long long number; // long long holds large numbers (up to 16+ digits)
    cout << "Enter credit card number: ";
    cin >> number;

    // Check if the card passes all validation rules
    if (isValid(number))
        cout << number << " is valid" << endl;
    else
        cout << number << " is invalid" << endl;

    return 0;
}

// Checks all three requirements for a valid card number:
// 1. Length is between 13 and 16 digits
// 2. Starts with a supported prefix (4 = Visa, 5 = MasterCard, 37 = Amex, 6 = Discover)
// 3. Total Luhn sum is divisible by 10
bool isValid(long long number)
{
    return (getSize(number) >= 13 && getSize(number) <= 16) &&
           (prefixMatched(number, 4) || prefixMatched(number, 5) ||
            prefixMatched(number, 37) || prefixMatched(number, 6)) &&
           ((sumOfDoubleEvenPlace(number) + sumOfOddPlace(number)) % 10 == 0);
}

// Doubles every second digit from right to left, then sums their digits
int sumOfDoubleEvenPlace(long long number)
{
    int sum = 0;
    bool isEvenPlace = false; // Rightmost digit is 1st (odd), so start false

    while (number > 0)
    {
        int digit = number % 10; // Grab the last digit
        if (isEvenPlace)
        {
            // Double the digit; if >= 10, add its two digits together
            sum += getDigit(digit * 2);
        }
        isEvenPlace = !isEvenPlace; // Flip between odd and even positions
        number /= 10;               // Remove the last digit
    }
    return sum;
}

// If a doubled digit has 2 digits (10-18), adds them together (e.g., 14 -> 1 + 4 = 5)
int getDigit(int number)
{
    if (number < 10)
        return number;
    else
        return number / 10 + number % 10; // Tens digit + ones digit
}

// Adds up digits in odd positions from right to left (1st, 3rd, 5th, ...)
int sumOfOddPlace(long long number)
{
    int sum = 0;
    bool isEvenPlace = false;

    while (number > 0)
    {
        int digit = number % 10; // Grab the last digit
        if (!isEvenPlace)        // Add when on an odd position
        {
            sum += digit;
        }
        isEvenPlace = !isEvenPlace; // Flip between odd and even positions
        number /= 10;               // Remove the last digit
    }

    return sum;
}

// Checks if 'number' starts with prefix 'd'
bool prefixMatched(long long number, int d)
{
    // Extracts the first getSize(d) digits and compares them to d
    return getPrefix(number, getSize(d)) == d;
}

// Counts how many digits are in a positive number
int getSize(long long d)
{
    int size = 0;
    while (d > 0)
    {
        size++;   // Count one digit
        d /= 10;  // Drop the last digit
    }
    return size;
}

// Returns the first 'k' digits of 'number' (from the left)
long long getPrefix(long long number, int k)
{
    int size = getSize(number);
    if (size < k)
        return number; // Fewer digits than k, so return as-is
    else
    {
        // Drop digits from the right until only 'k' digits remain on the left
        for (int i = 0; i < size - k; i++)
            number /= 10;
        return number;
    }
}

