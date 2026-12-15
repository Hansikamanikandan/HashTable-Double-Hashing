#include<iostream>
#include<string>
using namespace std;

class CDoubleHashing;

class CMissionMangalyaan
{
    public:
        CMissionMangalyaan();
        CMissionMangalyaan(int id, string name, int year, float fuel);
        ~CMissionMangalyaan();
        void get();
        void display();
        int getMissionId();

        friend class CDoubleHashing;

    private:
        int missionId;
        string missionName;
        int launchYear;
        float fuelCapacity;
};

class CDoubleHashing
{
    private:
        CMissionMangalyaan *arr;
        int *status;           
        int tablesize;
        int count;
        int R;                  
    public:
        CDoubleHashing(int);
        ~CDoubleHashing();
        int getR();
        int Hash1(int);
        int Hash2(int);
        int Hashfunction(int, int);
        bool IsEmpty();
        bool IsFull();
        int insert(CMissionMangalyaan);
        int search(int);
        int deleteElt(int);
        void display();
};