#include <iostream>
#include <cmath>
int laysodonvi(long a);
int main()
{
    long sohang1, sohang2, count = 0 , bienphu = 0 , demsohang = 0 , flag = 0;
    std::cout << "Mo phong phep nhan tay" << std::endl;
    std::cin >> sohang1;
    std::cout << "x";
    std::cin >> sohang2;
    flag = sohang2;
    while(flag)
    {
        demsohang++;
        flag = flag / 10;
    }
    std::cout << "-----------------" << std::endl;
    while(sohang2)
    {
        for(int i = 0 ; i < demsohang ; i++)
        {
            std::cout << " ";
        }
        std::cout << laysodonvi(sohang2) * sohang1 << std::endl;
        bienphu = bienphu + laysodonvi(sohang2) * sohang1 * pow(10,count);
        sohang2 = sohang2 / 10;
        count++;
        demsohang--;
    }
    std::cout << "-----------------" << std::endl;
    std::cout << "Ket qua: " << bienphu << std::endl;
    return 0;
}

int laysodonvi(long a)
{
    return a % 10;
}