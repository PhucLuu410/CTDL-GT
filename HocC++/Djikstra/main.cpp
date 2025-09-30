#include <iostream>
#include <vector>

using namespace std;

const int Dinh = 5;
const int oo = 999;
const int BatDau = 0;
const int KetThuc = 2;
int main()
{
    int arr[Dinh][Dinh] = {
        {0, 6, 0, 1, 0},
        {6, 0, 5, 2, 2},
        {0, 5, 0, 0, 5},
        {1, 2, 0, 0, 1},
        {1, 2, 5, 1, 0}};

    bool NutDaDuyet[5];
    int NutTruocDo[5];
    int KhoangCach[5];

    for (int i = 0; i < 5; i++)
    {
        NutDaDuyet[i] = false;
        NutTruocDo[i] = -1;
        KhoangCach[i] = oo;
    }
    KhoangCach[BatDau] = 0;
    for (int i = 0; i < 5; i++)
    {
        int KhoangCachMin = oo;
        int NutDuyet = 0;
        for (int n = 0; n < 5; n++)
        {
            if (KhoangCach[n] < KhoangCachMin && !NutDaDuyet[n])
            {
                KhoangCachMin = KhoangCach[n];
                NutDuyet = n;
            }
        }
        for (int j = 0; j < 5; j++)
        {
            if (arr[NutDuyet][j] != 0 && !NutDaDuyet[j])
            {
                int KhoangCachMax = KhoangCach[NutDuyet] + arr[NutDuyet][j];
                if (KhoangCachMax < KhoangCach[j])
                {
                    KhoangCach[j] = KhoangCachMax;
                    NutTruocDo[NutDuyet] = j;
                }
            }
        }
        NutDaDuyet[NutDuyet] = true;
    }
}
