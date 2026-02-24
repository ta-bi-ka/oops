public class ElectronicDevice implements HeatSensitive {

    private String deviceName;
    private double weightKg;
    private double exposureTemperature;

    public ElectronicDevice(String deviceName, double weightKg, double exposureTemperature)
            throws TemperatureException {

        // TODO: Validate according to rules
        // deviceName must not be null or empty
        // weightKg must be > 0
        // exposureTemperature must be >= -50 and <= 150

        this.deviceName = deviceName;
        this.weightKg = weightKg;
        this.exposureTemperature = exposureTemperature;
    }

    @Override
    public double calculateHeatEffect() throws TemperatureException {

        // TODO:
        // effect = weightKg × exposureTemperature × 0.8
        // return effect

        return 0.0;
    }
}
