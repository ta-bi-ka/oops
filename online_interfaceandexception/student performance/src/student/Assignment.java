package student;

public class Assignment extends Evaluation {

    private String deadline;
    private String plagiarismPolicy;

    public Assignment(String t,int tm,double w,
                      String d,String p) {
        super(t,tm,w);
        deadline=d;
        plagiarismPolicy=p;
    }

    public void getEvaluationInfo() {
        System.out.println("Assignment: "+title);
    }
}