class Solution {
public:
    bool checkPowersOfThree(int n) {
        bool check=true;
        auto divide_by_3=[&](auto&& self, int num, int exp)->int{
            if (num/(int)round(pow(3,exp))) {
                int rec = self(self, num, exp+1);
                //cout << rec << endl;
                if (rec/(int)round(pow(3,exp))>1) check=false;
                return rec%(int)round(pow(3,exp));
            } else return num;
        };
        divide_by_3(divide_by_3, n, 0);
        return check;
    }
};
