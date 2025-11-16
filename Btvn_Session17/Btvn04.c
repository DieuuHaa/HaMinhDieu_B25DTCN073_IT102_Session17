#include <stdio.h>
#include <string.h>
int main (){
	char str[100];
	printf ("Nhap chuoi bat ki: ");
	fgets (str, sizeof (str), stdin);
	str[strcspn(str, "\n")] = '\0';
	char character;
	printf ("Nhap ki tu can xoa:");
	scanf ("%c",&character);
	int i, j=0;
	for (i=0;i<strlen(str);i++){
		if (str[i] !=character){
			str[j++] = str[i];
		}
	}
	str[j] ='\0';   
	printf ("\nChuoi sau khi xoa ki tu la:%s",str);
	return 0;
}

