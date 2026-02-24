
public abstract class Vehicle {

    protected String registrationNumber;
    protected String owner;
    protected int basecost;
    protected static final double MAX_SERVICE_COST = 10000.0;

    public Vehicle(String registrationNumber, String owner, int basecost) throws ServiceException {
        if (registrationNumber == null || registrationNumber.isEmpty()) {
            throw new ServiceException("Registration number must be non-empty.");
        }

        if (basecost < 0) {
            throw new ServiceException("Base cost cannot be negative.");
        }
        this.registrationNumber = registrationNumber;
        this.owner = owner;
        this.basecost = basecost;
    }

    public abstract double calculateServiceCost() throws ServiceException;

    public void showDetails() {
        System.out.println("Registration Number: " + registrationNumber);
        System.out.println("Owner: " + owner);
        System.out.println("Base Cost: " + basecost);
    }
}
