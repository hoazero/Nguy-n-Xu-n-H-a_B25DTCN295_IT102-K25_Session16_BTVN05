#include <stdio.h>
#include <string.h>

int main(){
	char str[] = "pham nhan tu tien";
	int count = 0;
	printf("%s", str);
	if(strlen(str) > 0){
		count = 1;
		
		for(int i = 0; i < strlen(str); i++){
		    if(str[i - 1] == ' ' && str[i] != ' '){
			    count++;
		    }
	    }
	}
	
	
	printf("\nso tu trong chuoi la %d \n", count);
	return 0;
}
