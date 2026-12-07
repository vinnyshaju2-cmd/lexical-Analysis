#include<stdio.h>
#include<string.h> #include<ctype.h> int isKeyword(char token[])
{
char keyword[][10]=
{"int","char","float","double","if","else","for","while","break","continue"," return"};
int n=sizeof(keyword)/sizeof(keyword[0]);
for(int i=0;i<n;i++)
{
if(strcmp(token,keyword[i])==0)
{ return 1;
} } return 0; }
int isHeader(char token[])
{
return(strncmp(token,"#include",8)==0);
}
int isOperator(char token[])
{ char operator[][20]={"+","-","/","*","="}; int n=sizeof(operator)/sizeof(operator[0]); for(int i=0;i<n;i++)
{
if(strcmp(token,operator[i])==0)
{ return 1;
} } return 0; }
int isSpecialChar(char token[])
{
char spchar[][10]={"%","(",")","{","}","[","]"};
int n=sizeof(spchar)/sizeof(spchar[0]); for(int i=0;i<n;i++)
{
if(strcmp(token,spchar[i])==0)
{ return 1;
}
} return 0; } void main()
{
FILE *fp=fopen("input.c","r");
if(fp==NULL)
{
printf("file is empty\n");
return; }
char token[100],ch,prev;while(fscanf(fp,"%s",token)!=EOF)
{
if(strncmp(token,"//",2)==0)
{
while((ch=fgetc(fp))!='\n'&&ch!=EOF); continue; }
if(strncmp(token,"/*",2)==0)
{ prev=' ';
while((ch=fgetc(fp))!='/'&&prev!='*')
{ prev=ch; } continue; }
if(isKeyword(token))
{
printf("%s is a keyword\n",token);
}
else if(isHeader(token))
{
printf("%s is a header\n",token);
}
else if(isOperator(token))
{
printf("%s is an operator\n",token);
}
else if(isdigit(token[0]))
{
printf("%s is a digit\n",token);
}
else if(strcmp(token,"scanf")==0 || strcmp(token,"printf")==0) {
printf("%s is a library function\n",token);
}
else if(strcmp(token,";")==0)
{
printf("%s is a delimiter\n",token);
}
else if(isSpecialChar(token))
{
printf("%s is a special character\n",token);
}
else if(isalpha(token[0]))
{
printf("%s is an identifier\n",token);
}
}
}
INPUT
#include<stdio.h> int main ( ) { char ch[100] ; a = b + c * 2 ; printf ( " Hello world " ) ;
//hey /* hi */ }
OUTPUT
lab9@projectlab-System-Product-Name:~$ gcc exp1.c lab9@projectlab-System-Product-Name:~$ ./a.out
#include<stdio.h> is a header int is a keyword main is an identifier ( is a special character
) is a special character { is a special character char is a keyword ch[100] is an identifier ; is a delimiter a is an identifier = is an operator b is an identifier + is an operator
c is an identifier * is an operator
2 is a digit ; is a delimiter printf is a library function ( is a special character Hello is an identifier world is an identifier ) is a special character
; is a delimiter
} is a special character
