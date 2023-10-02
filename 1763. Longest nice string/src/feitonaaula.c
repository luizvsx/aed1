#include<stdio.h>
#include<stdlib.h>
#include<string.h>


char * longestNiceSubstring(char * s){
    int i = 0, j = 0;
    char *result = malloc(8 * sizeof(char));
    char *temp = malloc(8 * sizeof(char));
    for ( i = 0; i < 8; i++)
    {
        if(s[i] == 'A'){
            temp[i] = 'a';
        }
                if(s[i] == 'B'){
                    temp[i] = 'b';
                    }
                        if(s[i] == 'b'){
                            temp[i] = 'B';
                        }
                                if(s[i] == 'a'){
                                    temp[i] = 'A';
                                    }
        for(j = i + 1; j< 8;j++){
            if(temp[i] == s[j]){
                *result = s[i];
                result++;
                *result = s[j];
                }
                    if(temp[i] == s[j]){
                        *result = s[i];
                        result++;
                        *result = s[j];
                        }
                            if(temp[i] == s[j]){
                                *result = s[i];
                                result++;
                                *result = s[j];
                                }
                                    if(temp[i] == s[j]){
                                        *result = s[i];
                                        result++;
                                        *result = s[j];
                                        }
                    
               
        }
    
    
    }return result;

    

}
int main(){
    
    char s[] = "YazaAay";
    char *result = longestNiceSubstring(s);
    printf("substring : ", result);
    
    
    



return 0;
}