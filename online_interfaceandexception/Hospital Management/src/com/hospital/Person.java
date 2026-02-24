package com.hospital;

public abstract class Person {

    protected String name;
    protected int age;
    protected String gender;
    protected String contactInfo;

    public Person(String name, int age, String gender, String contactInfo) {
        this.name = name;
        this.age = age;
        this.gender = gender;
        this.contactInfo = contactInfo;
    }

    public abstract void showInfo();
}
