public class Human implements HeatSensitive {

    private String name;
    private double bodyMassKg;
    private double exposureTemperature;
    private boolean wearingJacket;

    public Human(String name, double bodyMassKg, double exposureTemperature, boolean wearingJacket)
            throws TemperatureException {

        // TODO: Validate according to rules
        // name must not be null or empty
        // bodyMassKg must be > 0
        // exposureTemperature must be >= -100 and <= 100

        this.name = name;
        this.bodyMassKg = bodyMassKg;
        this.exposureTemperature = exposureTemperature;
        this.wearingJacket = wearingJacket;
    }

    @Override
    public double calculateHeatEffect() throws TemperatureException {

        // TODO:
        // baseEffect = bodyMassKg × exposureTemperature × 0.5
        // if wearingJacket → reduce effect by 30%
        // return final effect

        return 0.0;
    }
}
