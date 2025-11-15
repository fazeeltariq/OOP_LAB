// Lab Task # 1 By Muhammad Fazeel
#include <iostream>
using namespace std;

class WeatherStats{
    private:
    static int temperatureReadings[10];
    public:
    WeatherStats(int temperatureReadings[]){
        for (int i = 0; i < 10; i++)
        {
            this->temperatureReadings[i]=temperatureReadings[i];
        }
        
    }
    static void calculateAverageTemperature(){
        int sum=0;
        for (int i = 0; i < 10; i++)
        {
            sum=sum+temperatureReadings[i];
        }
        sum=sum/10;
        cout<<"\nThe average calculated temperature is: "<<sum;
    }
    int getTemperatureFluctuation() const {
        int max=-9999,min=999999;
            for (int i = 0; i < 10; i++)
            {
                if(temperatureReadings[i]>max){
                    max=temperatureReadings[i];
                }
                 if(temperatureReadings[i]<min){
                    min=temperatureReadings[i];
                }
            }
            int fluctuation=0;
            fluctuation=max-min;
            cout<<"\nThe Fluctuation between temperatue is : "<<fluctuation;
    }
};
int WeatherStats::temperatureReadings[]={0};

int main()
{
    int temperatureReading[10];
    cout<<"\nEnter temperature readings: \n";
    for (int i = 0; i < 10; i++)
    {
        cin>>temperatureReading[i];
    }

    WeatherStats weather(temperatureReading);
    weather.calculateAverageTemperature();
    weather.getTemperatureFluctuation();

    return 0;
}