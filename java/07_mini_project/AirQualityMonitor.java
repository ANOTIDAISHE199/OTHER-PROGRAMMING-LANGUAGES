import java.util.*;

// Model class (data structure)
class AirQualityData {
    double pm25, pm10, co2, no2, o3;
    double temperature, humidity;

    public AirQualityData(double pm25, double pm10, double co2,
                          double no2, double o3,
                          double temperature, double humidity) {
        this.pm25 = pm25;
        this.pm10 = pm10;
        this.co2 = co2;
        this.no2 = no2;
        this.o3 = o3;
        this.temperature = temperature;
        this.humidity = humidity;
    }
}

// Interface for analysis
interface AirQualityAnalyzer {
    void analyze(List<AirQualityData> dataList);
}

// Implementation of analyzer
class BasicAnalyzer implements AirQualityAnalyzer {

    @Override
    public void analyze(List<AirQualityData> dataList) {

        if (dataList.isEmpty()) {
            System.out.println("No data available.");
            return;
        }

        double avgPM25 = 0, avgPM10 = 0;

        for (AirQualityData data : dataList) {
            avgPM25 += data.pm25;
            avgPM10 += data.pm10;
        }

        avgPM25 /= dataList.size();
        avgPM10 /= dataList.size();

        System.out.println("\n--- Air Quality Analysis ---");
        System.out.println("Average PM2.5: " + avgPM25);
        System.out.println("Average PM10: " + avgPM10);

        // Simple AQI logic
        if (avgPM25 > 150) {
            System.out.println("AQI Status: HAZARDOUS ⚠️");
        } else if (avgPM25 > 100) {
            System.out.println("AQI Status: UNHEALTHY");
        } else {
            System.out.println("AQI Status: MODERATE/GOOD");
        }
    }
}

// Storage class
class DataStore {
    private List<AirQualityData> dataList = new ArrayList<>();

    public void addData(AirQualityData data) {
        dataList.add(data);
    }

    public List<AirQualityData> getAllData() {
        return dataList;
    }
}

// Main Application
public class AirQualityMonitor {
    public static void main(String[] args) {

        Scanner scanner = new Scanner(System.in);
        DataStore store = new DataStore();
        AirQualityAnalyzer analyzer = new BasicAnalyzer();

        while (true) {
            System.out.println("\n1. Add Data");
            System.out.println("2. Analyze Data");
            System.out.println("3. Exit");
            System.out.print("Choose option: ");

            int choice = scanner.nextInt();

            if (choice == 1) {

                System.out.print("PM2.5: ");
                double pm25 = scanner.nextDouble();

                System.out.print("PM10: ");
                double pm10 = scanner.nextDouble();

                System.out.print("CO2: ");
                double co2 = scanner.nextDouble();

                System.out.print("NO2: ");
                double no2 = scanner.nextDouble();

                System.out.print("O3: ");
                double o3 = scanner.nextDouble();

                System.out.print("Temperature: ");
                double temp = scanner.nextDouble();

                System.out.print("Humidity: ");
                double hum = scanner.nextDouble();

                store.addData(new AirQualityData(pm25, pm10, co2, no2, o3, temp, hum));

                System.out.println("Data added successfully!");

            } else if (choice == 2) {
                analyzer.analyze(store.getAllData());

            } else if (choice == 3) {
                System.out.println("Exiting...");
                break;
            }
        }

        scanner.close();
    }
}
