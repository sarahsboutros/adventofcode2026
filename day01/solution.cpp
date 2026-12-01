#include <iostream>
#include <fstream>
#include <algorithm>

int main()
{
    int arr[1000] {0};

    std::fstream input("input.txt", std::ios_base::in);

    int tmp;
    while (input >> tmp)
    {
        arr[tmp] = arr[tmp] + 1;
    }

    int max1{0};
    int max2{1};
    int max3{2};

    for (int i = 0; i < 1000; i++)
    {       
        if(arr[i] > arr[max3])
        {
            max1 = max2;
            max2 = max3;
            max3 = i;
        }
        else if(arr[i] > arr[max2] && arr[i] <= arr[max3])
        {
            max1 = max2;
            max2 = i;
        }
        else if(arr[i] > arr[max1] && arr[i] <= arr[max2])
        {
            max1 = i;
        }
    }
    std::cout<< max1 <<" "<< arr[max1] <<std::endl;
    std::cout<< max2 <<" "<< arr[max2] <<std::endl;
    std::cout<< max3 <<" "<< arr[max3] <<std::endl;

    std::cout<< "the multiplied ids are " << max1 * max2 * max3 << std::endl;
}
