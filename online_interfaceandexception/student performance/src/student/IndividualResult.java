package student;

public class IndividualResult extends EvaluationResult {

    private Student student;

    public IndividualResult(Evaluation e,
                            Student s,
                            double sc) {
        super(e,sc);
        student=s;
    }

    public boolean isGroupResult() {
        return false;
    }

    public void showInfo() {
        System.out.println(student.getName()+
                " scored "+score);
    }
}