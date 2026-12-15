Credit card validator
This cedit card code is about an  application that validates credit card numbers using the Luhn Algorithm.

## Features

- Checks if the card number has a valid length (**13 to 16 digits**).
- Verifies the card prefix against major card issuers:
  - `4` — Visa
  - `5` — MasterCard
  - `37` — American Express
  - `6` — Discover
- Performs the Luhn checksum calculation to verify number validity.

## How It Works

1. **Prompt & Input:** The program asks the user to enter a credit card number as a continuous sequence of digits (no spaces or dashes).
2. **Length & Prefix Check:** `getSize()` and `prefixMatched()` verify the digit count and leading digits.
3. **Luhn Checksum:**
   - `sumOfDoubleEvenPlace()` doubles every second digit from right to left (summing the digits if the doubled value is 10 or greater).
   - `sumOfOddPlace()` sums all remaining digits in odd positions from right to left.
   - `isValid()` checks if the combined total is divisible by `10`.

## Compilation & Usage

Compile the program using `g++`:

```bash
g++ -o card_validator main.cpp
```

Run the executable:

```bash
./card_validator
```

### Example Output

```text
Enter credit card number: 4388576018402626
4388576018402626 is invalid
```

```text
Enter credit card number: 4388576018410707
4388576018410707 is valid
```

## Function Overview

| Function | Purpose |
| :--- | :--- |
| `isValid(long long)` | Combines length, prefix, and Luhn checks to return `true` or `false`. |
| `sumOfDoubleEvenPlace(long long)` | Doubles every second digit from the right and sums the resulting digits. |
| `getDigit(int)` | Returns single-digit numbers as-is, or sums the two digits if $\ge 10$. |
| `sumOfOddPlace(long long)` | Sums digits in odd positions from right to left. |
| `prefixMatched(long long, int)` | Checks if the card number begins with prefix `d`. |
| `getSize(long long)` | Returns the total number of digits in a number. |
| `getPrefix(long long, int)` | Extracts the first `k` digits from the left of the number. |
