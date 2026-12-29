#include <stdio.h>
#include <string.h>

void copystr(char *a,char *b,int m)

{
	for(int i = m-1; i<strlen(a); i++) {
		b[i-m+1] = a[i];
	}
	b[strlen(a)-m+1] = '\0';
}

//StudybarCommentBegin
#include <stdio.h>
#include <string.h>
int main()
{
	void copystr(char *,char *,int);
        int m;
        char str1[20],str2[20];
        gets(str1);
        scanf("%d",&m);
        if(strlen(str1)<m)  printf("input error!");
        else
        {
  	        copystr(str1,str2,m);
                printf("%s",str2);
        }
        return 0;
}

//StudybarCommentEnd