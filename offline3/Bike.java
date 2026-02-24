

public class Bike extends Vehicle implements Servicable {
   
    private final double engineCapacity;

    public Bike (String registrationNumber, String owner, int basecost, double engineCapacity) throws ServiceException {
        super(registrationNumber, owner, basecost);
        this.engineCapacity = engineCapacity;
    }

    @Override
    public void service() {
        System.out.println("Servicing bike with registration number: " + registrationNumber+", Owner: " + owner +", Engine Capacity: " + engineCapacity);
    }

    @Override
    public double calculateServiceCost() throws ServiceException {
        double serviceCost = basecost + (engineCapacity * 2);
        if(serviceCost > MAX_SERVICE_COST ) {
            throw new ServiceException("Service cost for bike exceeds the maximum limit.");
        }
        return serviceCost;
    }

    public double getEngineCapacity() {
        return engineCapacity;
    }
    
}
        