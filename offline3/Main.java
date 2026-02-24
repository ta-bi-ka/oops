import java.util.Scanner;

public class Main {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        int count = 0;

        WorkshopManager workshopManager = new WorkshopManager(10);
        System.out.println("Enter the number of vehicles:");
        int numManagers = scanner.nextInt();
        scanner.nextLine();

        for (int i = 0; i < numManagers; i++) {
            System.out.println("\nVehicle " + (i + 1) + ":");
            System.out.println("Enter vehicle type (Car/Bike/Truck) or 'exit' to stop:");
            String vehicleType = scanner.nextLine();
            vehicleType = vehicleType.toLowerCase();
            if (vehicleType.equals("exit")) {
                System.out.println("Exiting....");
                break;
            }

            System.out.println("Enter registration number:");
            String registrationNumber = scanner.nextLine();
            System.out.println("Enter owner name:");
            String owner = scanner.nextLine();
            System.out.println("Enter base cost:");
            int baseCost = scanner.nextInt();
            scanner.nextLine();

            try {
                switch (vehicleType) {
                    case "car":
                        System.out.println("Enter number of doors:");
                        int numberOfDoors = scanner.nextInt();
                        scanner.nextLine();
                        Car car = new Car(registrationNumber, owner, baseCost, numberOfDoors);
                        workshopManager.addVehicle(car);
                        break;
                    case "bike":
                        System.out.println("Enter engine capacity:");
                        double engineCapacity = scanner.nextDouble();
                        scanner.nextLine();
                        Bike bike = new Bike(registrationNumber, owner, baseCost, engineCapacity);
                        workshopManager.addVehicle(bike);
                        break;
                    case "truck":
                        System.out.println("Enter load capacity:");
                        double loadCapacity = scanner.nextDouble();
                        scanner.nextLine();
                        Truck truck = new Truck(registrationNumber, owner, baseCost, loadCapacity);
                        workshopManager.addVehicle(truck);
                        break;
                   
                    default:
                        System.out.println("Invalid vehicle type");
                        continue;
                }
                count++;

            } catch (ServiceException e) {
                System.out.println("Error: " + e.getMessage());
            } finally {
                if (count >= numManagers) {
                    System.out.println("Reached maximum number.");
                    break;
                }
            }

        }
        workshopManager.displayAllVehicles();
        double totalServiceCost = workshopManager.calculateTotalServiceCost();
        System.out.println("Total Service Cost for all vehicles: " + totalServiceCost);

        scanner.close();

    }

}