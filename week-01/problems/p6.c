#include <stdio.h>

int main() {
    int dis,tp,Ca,nt,ts;
    char tt;
    printf("Enter customer age:");
    scanf("%d",&Ca);
    printf("Enter number of tickets:");
    scanf("%d",&nt);
    printf("Enter Ticket type(If Regular type R/If premium type P):");
    scanf(" %c",&tt);
    if(Ca<16 && tt =='R' && nt>=2)
    {if(nt==5){ts=300;dis=(300*nt*40)/100
    +(300*nt*10)/100;
    tp=(300*nt)-dis;}
    else {ts=300;dis=(300*nt*40)/100;
    tp=(300*nt)-dis;}
    }
    else if(Ca<16 && tt =='P' &&nt>=2)
    {if(nt==5){ts=500;dis=(500*nt*40)/100+(500*nt*10)/100;tp=(500*nt)-dis;}
    else
    {ts=500;dis=(500*nt*40)/100;tp=(500*nt)-dis;}}
    else if(Ca>=16 && tt=='R' && nt>=2)
    {if(nt==5)
    {ts=300;dis=(300*nt*10)/100;
    tp=(300*nt)-dis;}
    else{ts=300;dis=0;tp=(300*nt)-dis;}}
    else if(Ca>=16 && tt=='P' && nt>=2)
    {if(nt==5){ts=500;dis=(500*nt*10)/100;
    tp=(500*nt)-dis;}
    else{ts=500;dis=0;
    tp=(500*nt)-dis;}}
    printf("Ticket price:%d\nNumber of tickets:%d\nDiscount:%d\nTotal cost:%d",ts,nt,dis,tp);
    return 0;
}
