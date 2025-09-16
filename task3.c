#include <stdio.h>
int main(){
    float level;
    printf("Enter the water level in your area in FT: ");
    scanf("%f", &level);

    if (level < 0)
    {
        printf("please enter valid water level!");
    }else {
    if (level < 2)
    {
        printf("No Relief Required since water level is low %.2f" , level);
    } else if(level >= 2 && level < 4){
        printf("Small Relief Package since water level is medium %.2f" , level);
    } else if(level >= 4 && level < 6){
        printf("Medium Relief Package since water level is high %.2f" , level);
    } else if(level >= 6){
        printf("Evacuation required since water level is Too high %.2f" , level);
    } 
    
}

}


