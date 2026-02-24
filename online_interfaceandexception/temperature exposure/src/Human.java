//public class Human implements HeatSensitive {
//
//    private String name;
//    private double bodyMassKg;
//    private double exposureTemperature;
//    private boolean wearingJacket;
//
//    public Human(String name, double bodyMassKg, double exposureTemperature, boolean wearingJacket)
//            throws TemperatureException {
//
//        // TODO: Validate according to rules
//        // name must not be null or empty
//        // bodyMassKg must be > 0
//        // exposureTemperature must be >= -100 and <= 100
//
//        this.name = name;
//        this.bodyMassKg = bodyMassKg;
//        this.exposureTemperature = exposureTemperature;
//        this.wearingJacket = wearingJacket;
//    }
//
//    @Override
//    public double calculateHeatEffect() throws TemperatureException {
//
//        // TODO:
//        // baseEffect = bodyMassKg × exposureTemperature × 0.5
//        // if wearingJacket → reduce effect by 30%
//        // return final effect
//
//        return 0.0;
//    }
//}
public class Human implements HeatSensitive {

    private String name;
    private double bodyMassKg;
    private double exposureTemperature;
    private boolean wearingJacket;

    public Human(String name, double bodyMassKg,
                 double exposureTemperature, boolean wearingJacket)
            throws TemperatureException {

        // Validation
        if (name == null || name.trim().isEmpty()) {
            throw new TemperatureException("Human name cannot be null or empty");
        }

        if (bodyMassKg <= 0) {
            throw new TemperatureException("Body mass must be greater than 0");
        }

        if (exposureTemperature < -100 || exposureTemperature > 100) {
            throw new TemperatureException(
                    "Human exposure temperature must be between -100 and 100");
        }

        this.name = name;
        this.bodyMassKg = bodyMassKg;
        this.exposureTemperature = exposureTemperature;
        this.wearingJacket = wearingJacket;
    }

    @Override
    public double calculateHeatEffect() throws TemperatureException {

        double baseEffect =
                bodyMassKg * exposureTemperature * 0.5;

        if (wearingJacket) {
            return baseEffect * 0.7;
        } else {
            return baseEffect;
        }
    }
}