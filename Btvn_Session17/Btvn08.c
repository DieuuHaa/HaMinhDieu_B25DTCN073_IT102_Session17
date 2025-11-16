#include <stdio.h>
#include <string.h>
int main () {
	char input[100];
	int countNumber = 0, countUpper = 0, countCharLowwer = 0, countSpecial = 0;
	printf ("Nhap chuoi bat ki: ");
	fgets (input, sizeof(input),stdin);
	input[strcspn(input,"\n")] =0;
	int i; 
	for(i=0; i<strlen(input); i++){
		if(input[i]>= 'a' && input[i] <= 'z'){
			countCharLowwer++;
		}
		else if(input[i]>='A' && input[i]<= 'Z'){
			countUpper++;
		}
		else if(input[i] >= 48 && input[i]<=57){
			countNumber++;
		}
		else if(input[i] != ' ' && input[i] != '\n'){
			countSpecial++;
		}
	}
	if(countNumber>=1 && countCharLowwer >= 1 && countUpper >= 1 && countSpecial && strlen(input) >8){
		printf ("Mat khau hop le!!");
	}
	else {
		printf ("Mat khau khong hop le!");
	}
	return 0;
}
