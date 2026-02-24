package student;

import java.util.*;

public class GroupResult extends EvaluationResult {

    private List<Student> students;
    private String groupID;

    public GroupResult(Evaluation e,
                       List<Student> s,
                       double sc,
                       String gid) {
        super(e,sc);
        students=s;
        groupID=gid;
    }

    public boolean isGroupResult() {
        return true;
    }

    public void showInfo() {
        System.out.println("Group "+groupID+
                " scored "+score);
    }
}