package com.hospital;

import java.util.*;

public class Doctor extends Person implements Prescribable {

    private int doctorId;
    private List<String> specializations = new ArrayList<>();

    public Doctor(String name, int age, String gender,
                  String contactInfo, int doctorId) {

        super(name, age, gender, contactInfo);
        this.doctorId = doctorId;
    }

    public void addSpecialization(String s) {
        specializations.add(s.toLowerCase());
    }

    public boolean isCertifiedFor(String procedureName) {
        return specializations.contains(procedureName.toLowerCase());
    }

    @Override
    public void prescribe(Patient p, Medication m) {

        for (String allergy : p.getAllergies()) {

            if (m.getAllergens().contains(allergy)) {

                System.out.println("Prescription failed for "
                        + p.name + " due to allergy!");
                return;
            }
        }

        p.addMedication(m);
        System.out.println("Medication "
                + m.getMedicationName() +
                " prescribed to " + p.name);
    }

    @Override
    public void showInfo() {

        System.out.println("Doctor: " + name);
        System.out.println("Specializations: "
                + specializations);
    }
}