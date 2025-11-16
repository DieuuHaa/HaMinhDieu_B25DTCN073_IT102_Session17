#include <stdio.h>
#include <string.h>
int main (){
	char str[100];
	printf ("Nhap chuoi bat ki:");
	fgets (str, sizeof(str), stdin);
	int isPalindrome = 1;
	int left = 0;
	int right = strlen(str) - 1;
	while (left< right){
		if(str[left] != str[right]){
			isPalindrome = 0;
			break;
		}
		left++;
		right--;
      }
      if(isPalindrome == 1){
	printf ("La palindrome\n");
}else{
	printf ("Khong phai palindrome");
}
	return 0;
}
