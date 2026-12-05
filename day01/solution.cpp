#include <iostream>
#include <fstream>

void part1(int arr[]){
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

    std::cout<< "the multiplied maximum ids are " << max1 * max2 * max3 << std::endl;
}

void part2(int arr[]){
    int min1{1};
    int min2{1};
    int min3{1};

    for (int i = 0; i < 1000; i++)
    {       
        if(arr[i] > 0)
        {
            if(arr[i] < arr[min3] || arr[min3] == 0)
            {
                min1 = min2;
                min2 = min3;
                min3 = i;
            }
            else if(arr[i] < arr[min2] || arr[min2] == 0)
            {
                min1 = min2;
                min2 = i;
            }
            else if(arr[i] < arr[min1] || arr[min1] == 0)
            {
                min1 = i;
            }
        }
    }
    std::cout<< min1 <<" "<< arr[min1] <<std::endl;
    std::cout<< min2 <<" "<< arr[min2] <<std::endl;
    std::cout<< min3 <<" "<< arr[min3] <<std::endl;

    std::cout<< "the multiplied minimum ids are " << min1 * min2 * min3 << std::endl;
}

int main()
{
    int arr[1000] {0};

    std::fstream input("input.txt", std::ios_base::in);

    int tmp;
    while (input >> tmp)
    {
        arr[tmp] = arr[tmp] + 1;
    }

    part1(arr);
    part2(arr);
    
    return 0;
}