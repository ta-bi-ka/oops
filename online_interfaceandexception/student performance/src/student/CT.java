package student;

public class CT extends Evaluation {

    private String examHall;
    private String examTime;

    public CT(String t,int tm,double w,
              String h,String time) {
        super(t,tm,w);
        examHall=h;
        examTime=time;
    }

    public void getEvaluationInfo() {
        System.out.println("CT: "+title);
    }
}