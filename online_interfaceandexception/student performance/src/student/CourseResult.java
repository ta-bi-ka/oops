package student;

import java.util.*;

public class CourseResult {

    private Student student;
    private Course course;
    private List<EvaluationResult> results=
            new ArrayList<>();

    public CourseResult(Student s,Course c){
        student=s;
        course=c;
    }

    public void addEvaluationResults(
            EvaluationResult r){
        results.add(r);
    }

    public double calculateFinalScore(){

        double sum=0;
        for(EvaluationResult r:results)
            if(r.isValid(course))
                sum+=r.getWeightedScore();

        return sum;
    }

    public Course getCourse(){return course;}
}