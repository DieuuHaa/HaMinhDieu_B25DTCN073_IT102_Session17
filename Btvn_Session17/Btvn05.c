#include <stdio.h>
#include <string.h>
int main (){
	char str1[100];
	printf ("Nhap chuoi thu nhat:");
	fgets (str1, sizeof(str1), stdin);
	str1[strcspn(str1,"\n")] = '\0';
	char str2[100];
	printf ("Nhap chuoi thu 2: ");
	fgets (str2, sizeof(str2), stdin );
	str2[strcspn(str2,"\n")] = '\0';
	int result = strcmp(str1, str2);
	if (result == 0){
		printf ("Giong nhau");
	}
	else {
		printf ("Khac nhau");
	}
	return 0;
}
