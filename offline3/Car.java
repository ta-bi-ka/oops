

public class Car extends Vehicle implements Servicable {
   
    private final int numberOfDoors;

    public Car (String registrationNumber, String owner, int basecost, int numberOfDoors) throws ServiceException {
        super(registrationNumber, owner, basecost);
        this.numberOfDoors = numberOfDoors;
    
    }

    @Override
    public void service() {
        System.out.println("Servicing car with registration number: " + registrationNumber +", Owner: " + owner +", Number of Doors: " + numberOfDoors);
    }

    @Override
    public double calculateServiceCost() throws ServiceException {
        double serviceCost = basecost + (numberOfDoors * 500);
        if(serviceCost > MAX_SERVICE_COST ) {
            throw new ServiceException("Service cost for car exceeds the maximum limit.");
            }
        return serviceCost;
    }   
    public int getNumberOfDoors() {
        return numberOfDoors;
    }
}
