class Solution {
public:
    vector<double> convertTemperature(double celsius) {
        vector<double>ans;
        double fah;
        double kelvin;
        kelvin=celsius+273.15;
        ans.push_back(kelvin);
        fah=celsius*1.80+32;
        ans.push_back(fah);
        return ans;
    
    }
};