
public class WorkshopManager {

    private final Vehicle[] vehicles;
    private int vehicleCount;

    public WorkshopManager(int capacity) {
        vehicles = new Vehicle[capacity];
        vehicleCount = 0;
    }

    public void addVehicle(Vehicle vehicle) {
        if (vehicleCount < vehicles.length) {
            vehicles[vehicleCount++] = vehicle;
        } else {
            System.out.println("Cannot add more vehicles.");
        }
    }

    public double calculateTotalServiceCost() {
        double totalCost = 0.0;
        for (Vehicle vehicle : vehicles) {
            if (vehicle == null) {
                continue;
            }
                try {
                    double serviceCost = vehicle.calculateServiceCost();
                    totalCost += serviceCost;
                } catch (ServiceException e) {
                    System.out.println("Could not calculate service cost for registration number: "+ vehicle.registrationNumber);
                    System.out.println(e.getMessage());
                }
            
        }
        return totalCost;
    }

    public void displayAllVehicles() {
        if(vehicleCount == 0) {
            System.out.println("No vehicles in the workshop.");
            return;
        }
        for (Vehicle vehicle : vehicles) {
            if (vehicle == null) {
                continue;
            }
                vehicle.showDetails();
                try {
                    double serviceCost = vehicle.calculateServiceCost();
                    System.out.println("Service Cost: " + serviceCost);
                } catch (ServiceException e) {
                    System.out.println("Could not calculate service cost for registration number: " + vehicle.registrationNumber);
                    System.out.println(e.getMessage());
                }
            
        }
    }

    public int getVehicleCount() {
        return vehicleCount;
    }

}
