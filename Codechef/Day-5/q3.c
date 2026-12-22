#include <stdio.h>

int main() {
	int T;
	int A,B;
	
	scanf("%d", &T);
	
	while(T--){
	    scanf("%d %d", &A, &B);
	    
    int first = A * 10;
    int second = B * 5;
    
    if (first > second){
        printf("FIRST\n");
    }
    else if(second > first){
        printf("SECOND\n");
    }
    else{
        printf("ANY\n");
    }
    
	}
    return 0;
}