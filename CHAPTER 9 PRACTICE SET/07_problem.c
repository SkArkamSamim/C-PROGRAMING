#include <stdio.h>

typedef struct date{
    int mm;
    int dd;
    int yyyy;

}dt;

int compare(dt d1, dt d2);

int compare(dt d1, dt d2){
    if((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)){
        return 0;
    }
    if (d1.yyyy > d2.yyyy)
    {
        return 1;
    }
    else if(d1.yyyy < d2.yyyy){
        return -1;
    }
    else if(d1.mm > d2.mm){
        return 1;


    }
    else if(d1.mm < d2.mm){
        return -1;
    }
    else if(d1.dd > d2.dd){
        return 1;
    }
    else if(d1.dd < d2.dd){
        return -1;
    }
    
}

int main(){
    dt d1 = {26, 8, 2005};
    dt d2 = {11, 4, 2012};
    printf("%d", compare(d1, d2));

    return 0;
}