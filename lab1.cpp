// #include <iostream>
// using namespace std;
// int main()
// {
//     // 1. Modify the program to input values from the user instead of hardcoded values.
//     int arr[5];
//     cout << "enter 5 values" << endl;

//     int m;
//     for (int i = 0; i < 5; i++)
//     {
//         cin >> arr[i];
//     }
//     cout << "Elements of the array are..." << endl;
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i]<<" ";
//     }

//     return 0;
// }

// 2. Write a function to calculate the sum and average of all array elements.
// #include <iostream>
// using namespace std;
// int main()
// {

//     int arr[5];
//     int total=5;
//     cout << "Enter 5 values" << endl;

//     int m;
//     for (int i = 0; i < 5; i++)
//     {
//         cin >> arr[i];
//     }
//     // FOR SUM

//     int sum = 0;
//     for (int i = 0; i < 5; i++)
//     {
//         sum += arr[i];
//     }
//     cout << "Total of the elements are: " << sum << endl;

//     //FOR AVERAGE
//     int avg;
//     avg=sum/total;
//     cout<<"Average of the elements are: "<<avg<<endl;
//     cout << "Elements of the array are..." << endl;
//     for (int i = 0; i < 5; i++)
//     {
//         cout << arr[i] << " ";
//     }

//     return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

// //3. Find the maximum and minimum value in the array.

// int arr[5]={3,1,7,2,9};
// int size=5;
// //FOR MAX
// int max=INT_MIN;
// for(int i = 0; i < size; i++)
// {
//     if(arr[i]>max){
//         max=arr[i];
//     }
// }
// cout<<"The max element is: "<<max<<endl;
// //FOR MIN
// int min=INT_MAX;
// for (int i = 0; i < size; i++)
// {
//     if(arr[i]<min){
//         min=arr[i];
//     }
// }
// cout<<"The min element is: "<<min<<endl;
// return 0;
// }

// #include <iostream>
// using namespace std;
// int main(){

// //4. Display the array elements in reverse order.
// int arr[5]={3,1,7,2,9};
// int size=5;

// for (int i = size-1; i >= 0; i--)
// {
//     cout<<arr[i]<<" ";
// }

// return 0;
// }

//****************************************************
//     int start=0;
//     int size = 6;
//     int end = size-1;

//     int arr[]={1,2,3,4,5,6};

//     while(start < end)
//     {
//         swap(arr[start],arr[end]);
//         start++;
//         end--;
//     }
//     for (int i = 0; i < size; i++)
//     {
//        cout<<arr[i]<<" ";
//     }

//  }  *******************************************88

// #include <iostream>
// using namespace std;
// int main(){
// //5. Write a function to find the second largest element in the array.
// int arr[5]={3,-4,-5,-6,-8};
// int size=5;
// int SecMax=INT_MIN;
//  int max=INT_MIN;
// for(int i = 0; i < size; i++)
// {
//     if(arr[i]>max){
//         max=arr[i];
//     }
// }
// for (int i = 0; i < 5; i++)
// {
//     if (arr[i]<max && arr[i]>SecMax)
//     {
//         SecMax=arr[i];
//     }

// }
// cout<<"Largest element is: "<<max<<endl;
// cout<<"Second Largest is: "<<SecMax;
// }


#include <iostream>
using namespace std;
int main()
{
    // 6. Write a function that calculates the frequency of each unique element in the array
    int arr[10] = {3, 1, 7, 5, 6, 7, 8, 9, 9, 9};
    int size = 10;
    int freq = 0;
    for (int i = 0; i < 10; i++)
    {
        bool alreadyCounted = false;

        // Check if this element was already counted
        for (int k = 0; k < i; k++)
        {
            if (arr[i] == arr[k])
            {
                alreadyCounted = true;
                break;
            }
        }

        if (alreadyCounted)
            continue;
        for (int j = 0; j < 10; j++)
        {

            if (arr[i] == arr[j])
            {
                freq++;
            }
        }
        cout << arr[i] << " frequency is: " << freq << endl;
        freq = 0;
    }
}