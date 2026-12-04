#include<stdio.h>
int main(){
    int r,c,found,x,y,repeatetion;
    scanf("%d %d",&r,&c);
    int a[r][c],b[r][c],i,j;
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
           scanf("%d",&b[i][j]);
        }
    }
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            found=0;
            repeatetion=0;
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(a[i][j]==b[x][y]){
                        found=1;
                        printf("%d ",a[i][j]);
                    }
                }
            }
            for(x=0;x<r;x++){
                for(y=0;y<c;y++){
                    if(a[i][j]==a[x][y]){
                        repeatetion=1;
                    }
                }
            }
            for(x=0;x<r;x++){
                 if(b[i][j]==b[x][y]){
                        repeatetion=1;
                    }
                }
                if(found && repeatetion){
                    printf("%d ",a[i][j]);
                }
            }
        }
    }