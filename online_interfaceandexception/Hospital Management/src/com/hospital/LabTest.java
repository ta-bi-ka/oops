package com.hospital;

public class LabTest extends MedicalProcedure {

    private String location;

    public LabTest(String id, String name,
                   String time,
                   Doctor doc,
                   String location) {

        super(id, name, time, doc);
        this.location = location;
    }

    @Override
    public void validate() {

        if (location.equalsIgnoreCase("clinic")
                || location.equalsIgnoreCase("hospitalPremise"))

            System.out.println("Lab Test "
                    + procedureName +
                    " is valid");

        else
            System.out.println("Invalid Lab Test location");
    }
}