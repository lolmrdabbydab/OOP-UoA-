#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

typedef vector<int> Records;

class RecordsManager
{
private:
    fstream _file;
    string _filename;

public:
    RecordsManager(string filename) : _filename(filename) {}
    void read(Records &records)
    {
        _file.open(_filename, ios::in);
        if (_file.is_open())
        {
            string line;
            while (std::getline(_file, line))
            {
                if (!stoi(line))
                    throw runtime_error("Can't convert to int");
                records.push_back(stoi(line));
            }
            _file.close();
        }
    }
};

int main()
{

    // RecordsManager recordM("test_clean.txt");
    // RecordsManager recordM("test_corrupt1.txt");
    RecordsManager recordM("test_corrupt2.txt");
    Records myRecords;

    // Reads records
    try
    {
        recordM.read(myRecords);
    }
    catch (exception const& e)
    {
        cerr << e.what() << endl;
    }
    catch (...)
    {
        cerr << "Unidentified Issue" << endl;
    }

    // Calculate & Print sum
    int sum = 0;
    for (int i = 0; i < myRecords.size(); i++)
    {
        sum += myRecords[i];
    }
    cout << sum << endl;
    return 0;
}