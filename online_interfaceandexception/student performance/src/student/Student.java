package student;

import java.util.*;

public class Student {

    private String studentId;
    private String name;
    private List<Course> completedCourses=
            new ArrayList<>();
    private List<CourseResult> results=
            new ArrayList<>();

    public Student(String id,String n){
        studentId=id;
        name=n;
    }

    public void addCompletedCourses(Course c){
        completedCourses.add(c);
    }

    public List<Course> getCompletedCourses(){
        return completedCourses;
    }

    public void addCourseResults(CourseResult c){
        results.add(c);
    }

    public String getName(){return name;}

//    public double getGPA(){
//
//        double total=0,credit=0;
//        for(CourseResult cr:courseResults){
//            total+=cr.calculateFinalScore()
//                    *cr.getCourse().getCredit();
//            credit+=cr.getCourse().getCredit();
//        }
//        return total/credit;
//    }
public double getGPA(){
    double sum=0;
    for(CourseResult c:results)
        sum+=c.calculateFinalScore();
    return sum/results.size();
}

    public void showInfo(){
        System.out.println(name+
                " GPA: "+getGPA());
    }
}