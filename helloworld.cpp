#include <iostream>
using namespace std;
void rearrang(int array[],int n){
  int start =0,end= n-1;
  while(start < end){
    swap(array[start] , array[end]);
    start++;
    end--;
  }

}
int main(){
  int array[100] ,n;
  cout <<"Enter number of array: ";
  cin >>n;

  for(int i=0;i<n;i++){
    cout <<"Enter the "<<i+1<<" array: ";
    cin >>array[i];
  }
  rearrang(array,n);
  for(int i=0;i<n; i++){
    cout<< array[i]<<" ";
  }
  return 0;
}