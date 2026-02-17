#include <iostream>
using namespace std;

class PrintJobs { 
    int nPages_;
    public:
        static int nJobs_;
        static int nTrayPages_;
        
        PrintJobs(int nP) : nPages_(nP) { 
            ++nJobs_;
            cout << "Printing " << nP << " pages " << endl;
            nTrayPages_ = nTrayPages_ - nP;
        }

        ~PrintJobs() {
            --nJobs_;
            cout<<"Jobs = "<<nJobs_<<endl;
        }

};

int PrintJobs::nTrayPages_ = 500;
int PrintJobs::nJobs_ = 0;

int main () {
    cout << "Jobs = " << PrintJobs::nJobs_ << endl;
    cout << "Pages = " << PrintJobs::nTrayPages_<<endl;
    PrintJobs job1(10);
    cout << "Jobs = " << PrintJobs::nJobs_ << endl;
    cout << "Pages = " << PrintJobs::nTrayPages_<<endl;
    {
        PrintJobs job1(30), job2(20);
        cout << "Jobs = " << PrintJobs::nJobs_ << endl;
        cout << "Pages = " << PrintJobs::nTrayPages_<<endl;
        PrintJobs::nTrayPages_ += 100;
    }
    cout << "Jobs = " << PrintJobs::nJobs_ << endl;
    cout << "Pages = " << PrintJobs::nTrayPages_<<endl;
    return 0;
}