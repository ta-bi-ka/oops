package student;

import java.util.*;

public class Course implements Enrollable {

    private String courseCode;
    private String title;
    private double credit;
    private List<Course> prerequisites=new ArrayList<>();
    private List<Evaluation> evaluations=new ArrayList<>();
    private List<Student> enrolledStudents=new ArrayList<>();

    public Course(String c,String t,double cr) {
        courseCode=c;
        title=t;
        credit=cr;
    }

    public void addPrerequisites(Course c) {
        prerequisites.add(c);
    }

    public void addEvaluations(Evaluation e) {
        evaluations.add(e);
    }

    public void enroll(Student s)
            throws EnrollmentException {

        for(Course p:prerequisites)
            if(!s.getCompletedCourses().contains(p))
                throw new EnrollmentException(
                        "Prerequisite not met!");

        enrolledStudents.add(s);
    }

    public double getCredit(){return credit;}
}