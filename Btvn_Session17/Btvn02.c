#include <stdio.h>
#include <string.h>
int main (){
	char str[100];
	printf ("NHap chuoi bat ki:");
	fgets (str, sizeof (str), stdin);
	int choice;
	int i;
	do{
		printf ("****************MENU*****************\n");
		printf ("1. Chuyen thanh chu hoa\n");
		printf ("2. Chuyen thanh chu thuong\n");
		printf ("3. Thoat\n");
		printf ("Nhap lua chon cua ban: ");
		scanf ("%d", &choice);
		switch( choice){
			case 1:
				for (i=0;i<strlen(str); i++){
					if (str[i] >= 'a' && str[i]<='z'){
						str[i] = str[i] - 32;
				}
			}
				printf ("Chuoi in hoa la: %s\n",str);
				break;
			case 2:
				for (i=0;i<strlen(str);i++){
					if (str[i]>= 'A' && str[i]<= 'Z'){
						str[i] = str[i] + 32;
					}
				}
				printf ("Chuoi in thuong la: %s\n",str);
				break;
			case 3:
				printf ("goodbye!");
				break;
			default:
				printf ("Vui long chon 1-3!!!");
		}
	}while (choice != 3);
	return 0;
}
