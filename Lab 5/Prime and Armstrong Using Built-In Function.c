#include <stdio.h>
#include <math.h>

// Function to check if a number is prime
int is_prime(int n) {
	
if (n <= 1)
        return 0;
for (int i = 2; i <= n / i; i++) {
        if (n % i == 0)
            return 0;
	
	// write your code here...
	
	
}
return 1;
}// Function to check if a number is an Armstrong number
int is_armstrong(int n) {
if (n < 0)
        return 0;
   int original = n;
    int temp = n;
    int digits = 0;
    int sum = 0;

    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;

    do {
        int digit = temp % 10;
        sum += (int)round(pow(digit, digits));
        temp /= 10;
    } while (temp != 0);

    return sum == original;



	// write your code here...
	
}

int main() {
	int n;
	
	// Input from the user
	scanf("%d", &n);
	
	// Check if the number is prime
	if (is_prime(n))
		printf("%d is prime\n", n);
	else
		printf("%d is not prime\n", n);
	
	// Check if the number is an Armstrong number
	if (is_armstrong(n))
		printf("%d is Armstrong\n", n);
	else
		printf("%d is not Armstrong\n", n);
	
	return 0;
}
