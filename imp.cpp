#include "head.h"
CMissionMangalyaan::CMissionMangalyaan()
{
    missionId = -999;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

CMissionMangalyaan::CMissionMangalyaan(int id, string name, int year, float fuel)
{
    missionId = id;
    missionName = name;
    launchYear = year;
    fuelCapacity = fuel;
}

CMissionMangalyaan::~CMissionMangalyaan()
{
    missionId = 0;
    missionName = "";
    launchYear = 0;
    fuelCapacity = 0.0;
}

void CMissionMangalyaan::get()
{
    cout << "Enter Mission ID : ";
    cin >> missionId;

    cout << "Enter Mission Name : ";
    cin >> missionName;

    cout << "Enter Launch Year : ";
    cin >> launchYear;

    cout << "Enter Fuel Capacity : ";
    cin >> fuelCapacity;
}

void CMissionMangalyaan::display()
{
    cout << missionId << "\t\t" << missionName << "\t"
         << launchYear << "\t" << fuelCapacity;
}

int CMissionMangalyaan::getMissionId()
{
    return missionId;
}


CDoubleHashing::CDoubleHashing(int size)
{
    tablesize = size;
    count = 0;
    R = 1;
    for (int i = tablesize - 1; i >= 2; i--)    
    {
        bool prime = true;

        for (int j = 2; j < i; j++)            
        {
            if (i % j == 0)                    
            {
                prime = false;
                break;
            }
        }

        if (prime)                              
        {
            R = i;
            break;                             
        }
    }

    arr = new CMissionMangalyaan[tablesize];
    status = new int[tablesize];

    for (int i = 0; i < tablesize; i++)
    {
        status[i] = 0;
    }
}

CDoubleHashing::~CDoubleHashing()
{
    delete[] arr;
    delete[] status;
    tablesize = 0;
    count = 0;
}

int CDoubleHashing::getR()
{
    return R;
}


int CDoubleHashing::Hash1(int key)
{
    return (key % tablesize) ;   
}
int CDoubleHashing::Hash2(int key)
{
    return R - (key % R);
}
int CDoubleHashing::Hashfunction(int key, int i)
{
    return (Hash1(key) + i * Hash2(key)) % tablesize;
}

bool CDoubleHashing::IsEmpty()
{
    return (count == 0);
}

bool CDoubleHashing::IsFull()
{
    return (count == tablesize);
}

int CDoubleHashing::insert(CMissionMangalyaan mission)
{
    if (IsFull())
    {
        return -1;
    }

    if (search(mission.missionId) != -1)
    {
        return -2;
    }

    for (int i = 0; i < tablesize; i++)
    {
        int index = Hashfunction(mission.missionId, i);

        if (status[index] != 1)          
        {
            arr[index] = mission;
            status[index] = 1;
            count++;
            return 1;
        }
    }

    return -3;
}

int CDoubleHashing::search(int missionId)
{
    for (int i = 0; i < tablesize; i++)
    {
        int index = Hashfunction(missionId, i);

        if (status[index] == 0)         
        {
            return -1;
        }

        if (status[index] == 1 && arr[index].missionId == missionId)
        {
            return index;
        }
        
    }

    return -1;
}

int CDoubleHashing::deleteElt(int missionId)
{
    int index = search(missionId);

    if (index == -1)
    {
        return -1;
    }

    arr[index] = CMissionMangalyaan();
    status[index] = 2;                   
    count--;

    return 1;
}

void CDoubleHashing::display()
{
    for (int i = 0; i < tablesize; i++)
    {
        cout << "\n" << i << "\t";

        if (status[i] == 1)
            arr[i].display();
    }
    cout << endl;
}