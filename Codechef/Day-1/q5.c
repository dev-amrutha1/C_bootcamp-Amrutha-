#include <stdio.h>

int main() {
	int T;
	int A;
	int B;
	int C;
	
	scanf("%d", &T);
	
	while(T > 0)
	{
	    scanf("%d %d %d", &A, &B, &C);
	    
	    if(A + B + C == 180)
	    {
	        printf("YES\n");
	    }
	    else{
	        printf("NO\n");
	    }
	    
	    T--;
	}
	
	return 0;

}

