

public class Truck extends Vehicle implements Servicable {
    private final double loadCapacity;

    public Truck(String registrationNumber, String owner, int basecost, double loadCapacity) throws ServiceException {
        
        super(registrationNumber, owner, basecost);
        this.loadCapacity = loadCapacity;
        
    }

    @Override
    public void service() {
        System.out.println("Servicing truck with registration number: " + registrationNumber +", Owner: " + owner +", Load Capacity: " + loadCapacity);
    }

    @Override
    public double calculateServiceCost() throws ServiceException {
        double serviceCost = basecost + (loadCapacity * 1000);
        if(serviceCost > MAX_SERVICE_COST ) {
            throw new ServiceException("Service cost for truck exceeds the maximum limit.");
        }
        return serviceCost;
    }
    public double getLoadCapacity() {
        return loadCapacity;
    }
    
}
