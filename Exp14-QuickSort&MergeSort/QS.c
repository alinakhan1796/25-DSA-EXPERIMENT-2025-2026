#include <stdio.h>

void swap(int *a,int *b){int t=*a;*a=*b;*b=t;}

int partition(int arr[],int low,int high){
    int pivot=arr[high],i=low-1;
    for(int j=low;j<high;j++){
        if(arr[j]<=pivot){i++;swap(&arr[i],&arr[j]);}
    }
    swap(&arr[i+1],&arr[high]);
    return i+1;
}

void quickSort(int arr[],int low,int high){
    if(low<high){
        int pi=partition(arr,low,high);
        quickSort(arr,low,pi-1);
        quickSort(arr,pi+1,high);
    }
}

void merge(int arr[],int l,int m,int r){
    int n1=m-l+1,n2=r-m;
    int L[n1],R[n2];
    for(int i=0;i<n1;i++) L[i]=arr[l+i];
    for(int j=0;j<n2;j++) R[j]=arr[m+1+j];
    int i=0,j=0,k=l;
    while(i<n1 && j<n2){
        if(L[i]<=R[j]) arr[k++]=L[i++];
        else arr[k++]=R[j++];
    }
    while(i<n1) arr[k++]=L[i++];
    while(j<n2) arr[k++]=R[j++];
}

void mergeSort(int arr[],int l,int r){
    if(l<r){
        int m=(l+r)/2;
        mergeSort(arr,l,m);
        mergeSort(arr,m+1,r);
        merge(arr,l,m,r);
    }
}

int main(){
    int arr[]={100,700,800,900,1000,500},n=6;
    printf("Original: "); for(int i=0;i<n;i++) printf("%d ",arr[i]);

    quickSort(arr,0,n-1);
    printf("\nQuick Sorted: "); for(int i=0;i<n;i++) printf("%d ",arr[i]);

    int arr2[]={100,700,800,900,1000,500};
    mergeSort(arr2,0,n-1);
    printf("\nMerge Sorted: "); for(int i=0;i<n;i++) printf("%d ",arr2[i]);
}