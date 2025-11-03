#include <stdio.h>
int main(){
char a[4][4]={{'A','2','C','4'},{'E','6','G','8'},{'I','1','K','3'},{'M','5','O','7'}};
char b[4][4];
for(int i=0;i<4;i++){
for(int j=0;j<4;j++){
char c=a[i][j];
if(c>='A'&&c<='Z')b[i][j]=c+1;
else if(c>='0'&&c<='9'){
if(c=='9')b[i][j]='0';
else b[i][j]=c+1;
}
}
}
printf("Original Matrix\t\tResult Matrix\n");
printf("----------------\t----------------\n");
for(int i=0;i<4;i++){
for(int j=0;j<4;j++)printf("%c ",a[i][j]);
printf("\t\t");
for(int j=0;j<4;j++)printf("%c ",b[i][j]);
printf("\n");
}
return 0;
}
