#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include  <stdbool.h>

#define MAX_LEN 1000
#define LINE_LEN 80

char line[MAX_LEN];
char longest[MAX_LEN];

void countOccurence(int arr[],char *s);
void printFrequency(int arr[],char *s);
void passByValue(int a);
void passByReference(int *a);
void lineGreaterThan80();
void reverse();
char *getInput();
bool checkLongest(int ipLen,int lonLen);
void longestLine();
int copy(char ip[]);

int main(void) {
    // int c;
    //
    // while ((c=getchar())!=EOF) {
    //     if (c==' '||c=='\n'||c=='\t')printf("\n");
    //     else putchar(c);
    // }
    // printf("Hello, World!\n");

    // char s[100];
    // int arr[10]={0};
    // scanf("%s",s);
    // countOccurences(arr,s);
    //
    // for (int i=0;i<10;i++) {
    //     printf("%d->\t%d\n",i,arr[i]);
    // }

    // char s[10000];
    // int arr[1000]={0};
    // scanf("%s",s);
    // printFrequency(arr,s);

    // int x=1;
    // passByValue(x);
    // printf("%d",x);
    // passByReference(&x);
    // printf("%d",x);

    // lineGreaterThan80();

    // reverse();

    char *s=getInput();
    printf("%s",s);
    return 0;
}
void countOccurence(int arr[], char *s) {
    for (int i=0;i<strlen(s);i++) {
        arr[s[i]-'0']++;
    }
}
void printFrequency(int arr[], char *s) {
    int max=0,maxChar=0;

    for (int i=0;i<strlen(s);i++) {
        arr[s[i]-'0']++;
        max=max>arr[s[i]-'0']?max:arr[s[i]-'0'];
        maxChar=maxChar>s[i]-'0'?maxChar:s[i]-'0';
    }
    for (int i=0;i<=maxChar;i++) {
        printf("%d\t",i);
        for (int j=0;j<arr[i];j++) {
            printf("*");
        }
        printf("\n");
    }
}

void passByValue(int a) {
    a=3;
}
void passByReference(int *a) {
    *a=3;
}
void lineGreaterThan80() {
    char s[MAX_LEN];
    int c,len=0;

    while ((c=getchar())!=EOF) {
        if (c!='\n'&&len<MAX_LEN-1) {
            s[len++]=c;
        }
        if (c=='\n') {
            if (len>=LINE_LEN) {
                printf("%s",s);
            }
            len=0;
        }
    }
}
void reverse() {
    char *s="hi hello";
    char res[strlen(s)];
    int i=0;
    while (s[i]!='\0') {
        res[strlen(s)-i-1]=s[i++];
    }
    res[i]='\0';
    printf("%s",res);
}
char *getInput() {
    char *s;
    int c,len=0;

    s=malloc(sizeof(char)*16);
    while ((c=getchar())!=EOF ) {
        if (len==16-1) {
            char *temp=realloc(s,sizeof(char)*(len+16));
            free(s);
            s=temp;
        }
        if (c=='\n')break;;
        s[len++]=c;
    }
    s[len]='\0';
    return s;
}

void longestLine() {
    char *s;
    extern char line[];
    int lonLen=0;
    while ((s=getInput())!=NULL) {
        int len=copy(s);
        if (lonLen==0)lonLen=len;
        if (checkLongest(len,lonLen)) {
            lonLen=copy(line);
        }
    }
}
int copy(char ip[]) {
    extern char line[];
    extern char longest[];
    int i=0;
    while ((line[i]=ip[i])!='\0')i++;
    line[i]='\0';
    return i;
}
bool checkLongest(int ipLen,int lonLen) {
    return ipLen>lonLen;
}