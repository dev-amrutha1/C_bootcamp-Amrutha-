#include <stdio.h>

int main() {
	int T;
	char ID;
	
	scanf("%d", &T);
	
	while (T > 0)
	{
	    scanf(" %c", &ID);
	    
	    if(ID == 'B' || ID == 'b')
	    {
	        printf("BattleShip\n");
	    }
	    else if(ID == 'C' || ID == 'c')
	    {
	        printf("Cruiser\n");
	    }
	    else if(ID == 'D' || ID == 'd')
	    {
	        printf("Destroyer\n");
	    }
	    else if(ID == 'F' || ID == 'f')
	    {
	        printf("Frigate\n");
	    }
	    
	    T--;
	}

    return 0;
}

