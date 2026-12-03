#include <stdio.h>
int main(){
    int r,c,found,x,y,repitition;
    scanf("%d %d",&r,&c);
    int first[r][c],second[r][c],i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&first[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&second[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repitition=0;
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(first[i][j]==second[x][y]){
                        found =1;
                       // printf("%d ",first[i][j]);
                    }
                }
            }
            for(x=0;x<i;x++){
                for(y=0;y<c;y++){
                    if(first[x][y]=first[i][j]){
                        repitition=1;
                    }
                }
            }
            for(x=0;x<j;x++){
                if(first[x][y]==first[i][j]);
                repitition=1; 
            }
        }
        if(found && !repitition){
            printf("%d",first[i][j]);
        }
    }

}