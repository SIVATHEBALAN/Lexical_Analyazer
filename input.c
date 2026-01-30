#include<stdio.h>
int Count(int start , int end , char *str){
    int count=0;
    int flag=0;
  for(int i = start; i < end; i++ ,end--){
        if(str[i]!=str[end]){
            flag=1;
            break;
        }
    }
    if (flag!=1){
        count++;
    }
    return count;
}
int main(){
    char str[30];
    int len;
    int count=0;
    scanf("%s",str);
    for(len=0;str[len]!='\0';len++);

    for(int i=0;i<len;i++){
        for(int j=0;j<len-i;j++){
            int res= Count(j,j+i,str);
           count = count + res;
        }
    }
    printf("count : %d" , count );
}