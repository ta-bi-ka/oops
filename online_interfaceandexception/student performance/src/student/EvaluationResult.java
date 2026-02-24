package student;

import java.util.*;

public abstract class EvaluationResult {

    protected Evaluation evaluation;
    protected double score;

    public EvaluationResult(Evaluation e,double s) {
        evaluation=e;
        score=s;
    }

    public abstract boolean isGroupResult();
    public abstract void showInfo();

    public boolean isValid(Course c) {
        return score<=evaluation.getTotalMarks();
    }

    public double getWeightedScore() {
        return score*evaluation.getWeightage();
    }
}