package com.hospital;

import java.util.*;

public class Patient extends Person {

    private String patientId;
    private List<String> allergies = new ArrayList<>();
    private List<Medication> medications = new ArrayList<>();
    private List<MedicalProcedure> procedures = new ArrayList<>();

    public Patient(String name, int age, String gender,
                   String contactInfo, String patientId) {
        super(name, age, gender, contactInfo);
        this.patientId = patientId;
    }

    public void addAllergy(String allergy) {
        allergies.add(allergy);
    }

    public List<String> getAllergies() {
        return allergies;
    }

    public void addMedication(Medication med) {
        medications.add(med);
    }

    public void addMedicalProcedure(MedicalProcedure proc) {
        procedures.add(proc);
    }

    @Override
    public void showInfo() {

        System.out.println("Patient: " + name);
        System.out.println("Allergies: " + allergies);

        System.out.println("Medications:");
        for (Medication m : medications)
            System.out.println(m.getMedicationName());

        System.out.println("Procedures:");
        for (MedicalProcedure p : procedures)
            System.out.println(p.procedureName);
    }
}
