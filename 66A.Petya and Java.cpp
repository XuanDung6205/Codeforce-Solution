#include <stdio.h>
#include <string.h>

int main(){
	char Long[100]="9223372036854775807";
	char Int[100]="2147483647";
	char Short[100]="32767";
	char Byte[100]="127";
	char s[150];
	
	scanf("%s",s);
	int lens = strlen(s),lenL=strlen(Long),lenI=strlen(Int),lenS=strlen(Short),lenB=strlen(Byte);
	int LEN[4]={lenL,lenI,lenS,lenB},cmp;
	if(lens>lenL) printf("BigInteger");
	else if(lens==lenL){
		cmp = strcmp(Long,s);
		(cmp==1||cmp==0) ? printf("long") : printf("BigInteger");
	}else if(lens>lenI) printf("long");
	else if(lens==lenI){
		cmp = strcmp(Int,s);
		(cmp==1||cmp==0) ? printf("int") : printf("long");
	}else if(lens>lenS) printf("int");
	else if(lens==lenS){
		cmp = strcmp(Short,s);
		(cmp==1||cmp==0) ? printf("short") : printf("int");
	}else if(lens>lenB) printf("short");
	else if(lens==lenB){
		cmp = strcmp(Byte,s);
		(cmp==1||cmp==0) ? printf("byte") : printf("short");	
	}else if(lens<lenB) printf("byte");
}
