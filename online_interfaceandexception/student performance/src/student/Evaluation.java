package student;

public abstract class Evaluation {

    protected String title;
    protected int totalMarks;
    protected double weightage;

    public Evaluation(String t, int tm, double w) {
        title = t;
        totalMarks = tm;
        weightage = w;
    }

    public abstract void getEvaluationInfo();

    public int getTotalMarks() { return totalMarks; }
    public double getWeightage() { return weightage; }
}
