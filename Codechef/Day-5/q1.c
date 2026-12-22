#include <stdio.h>

int main() {
	int T,X,Y;
	
	scanf("%d", &T);
	
	while(T--){
	    scanf("%d %d", &X, &Y);
	    
	    int cheffloor = (X - 1)/10 + 1 ;
	    int chefinafloor = (Y - 1)/10 + 1;
	    
	    int result = cheffloor - chefinafloor;
	    
	    if (result < 0){
	        result = -result;
	    }
	    printf("%d\n", result);
	}
    return 0;
}