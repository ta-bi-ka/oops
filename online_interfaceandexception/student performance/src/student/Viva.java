package student;

public class Viva extends Evaluation {

    private String vivaBoard;

    public Viva(String t,int tm,double w,String vb) {
        super(t,tm,w);
        vivaBoard=vb;
    }

    public void getEvaluationInfo() {
        System.out.println("Viva: "+title);
    }
}