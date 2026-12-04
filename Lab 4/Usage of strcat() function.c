#include <stdio.h>
#include <string.h>

int main() {
	char str1[100];  // First string
	char str2[100];  // Second string
scanf("%[^\n]%*c", str1);
    scanf("%[^\n]%*c", str2);
    strcat(str1, str2);


	// Print the concatenated result
	printf("%s\n", str1);
	
	return 0;
}
