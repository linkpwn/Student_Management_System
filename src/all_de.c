#include "common.h"
#include"students.h"
#include"hp_ma.h" 

void all_de(){
	//ÃÜÎÄ 
	char s[20];
	printf("ÇëÊäÈëÃÜÎÄ:\n");
	scanf("%s",s);
	int key=3;
	xorDecrypt(s, (char)key);
	transpositionDecrypt(s,key);
	reverseEncrypt(s);
	caesarEncrypt(s,key);
	printf("%s",s); 
}
