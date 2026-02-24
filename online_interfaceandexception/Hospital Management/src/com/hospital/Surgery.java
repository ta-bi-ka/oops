package com.hospital;

public class Surgery extends MedicalProcedure {

    private boolean anesthesiaGiven;

    public Surgery(String id, String name,
                   String time,
                   Doctor doc,
                   boolean anesthesiaGiven) {

        super(id, name, time, doc);
        this.anesthesiaGiven = anesthesiaGiven;
    }

    @Override
    public void validate() {

        if (!anesthesiaGiven) {
            System.out.println("Invalid Surgery: No anesthesia");
            return;
        }

        if (!performedBy.isCertifiedFor(procedureName)) {
            System.out.println("Invalid Surgery: Doctor not certified");
            return;
        }

        System.out.println("Surgery "
                + procedureName +
                " is valid");
    }
}