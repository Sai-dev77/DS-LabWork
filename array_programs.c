// done by Sai Chiranth
#include<stdio.h>


int main(){

int arr[100];

int sz;
printf("Enter array size: ");
scanf("%d",&sz);

printf("Enter elements: ");
for(int i=0;i<sz;i++){
    scanf("%d",&arr[i]);

}

//traversing
printf("\nTraversed elements:\n");
for(int i=0;i<sz;i++){
    printf("%d\t",arr[i]);

}
printf("\n");

//sorting
printf("\nSorted elements:\n");
for(int i=0;i<sz;i++){
    for(int j=0;j<sz-i-1;j++){
        if(arr[j]>arr[j+1]){
            int temp=arr[j];
            arr[j] = arr[j+1];
            arr[j+1]=temp;
        }
    }
}
printf("\n");
for(int i=0;i<sz;i++){
    printf("%d\t",arr[i]);

}
printf("\n");

//insert element
printf("\nInsert element\n");
int pos,ele;
printf("Enter position and element: ");
scanf("%d %d",&pos,&ele);

if(pos<1 || pos>sz+1){
    printf("Invalid position.\n");
}
else{
    for(int i=sz;i>=pos;i--){
        arr[i] = arr[i-1];
    }
    arr[pos-1] = ele;
    sz++;

    printf("After insertion:\n");

    for(int i=0;i<sz;i++){
    printf("%d\t",arr[i]);

    }
}
printf("\n");

//delete element
printf("\nDelete element\n");
int pos2;
printf("Enter position: ");
scanf("%d",&pos2);

if(pos2<1 || pos2>sz){
    printf("Invalid position.\n");
}
else{
    for(int i=pos2-1;i<sz-1;i++){
        arr[i] = arr[i+1];
    }
    sz--;
    printf("After deletion:\n");
    for(int i=0;i<sz;i++){
        printf("%d\t",arr[i]);
    }
    printf("\n");
}

//searching
printf("\nSearching\n");
int ele2;
printf("Enter the element to search: ");
scanf("%d",&ele2);
int low=0;
int high=sz;
int mid = (low+high)/2;
int flag=0;
while(low<=high){
    if(arr[mid]==ele2){
        printf("Element found!\n");
        flag=1;
        break;
    }
    else if(arr[mid]>ele2){
        high = mid-1;
    }
    else{
        low = mid+1;
    }
    mid = (low+high)/2;
}
if(flag==0){
    printf("Element not found.\n");
}

return 0;
}
