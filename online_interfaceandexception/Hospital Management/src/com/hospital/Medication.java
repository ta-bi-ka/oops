package com.hospital;

import java.util.*;

public class Medication {

    private String medicationName;
    private List<String> allergens = new ArrayList<>();

    public Medication(String medicationName) {
        this.medicationName = medicationName;
    }

    public void addAllergen(String allergen) {
        allergens.add(allergen);
    }

    public String getMedicationName() {
        return medicationName;
    }

    public List<String> getAllergens() {
        return allergens;
    }
}
