package com.hospital;

public abstract class MedicalProcedure {

    protected String procedureId;
    protected String procedureName;
    protected String scheduledTime;
    protected Doctor performedBy;

    public MedicalProcedure(String id,
                            String name,
                            String time,
                            Doctor doc) {

        procedureId = id;
        procedureName = name;
        scheduledTime = time;
        performedBy = doc;
    }

    public abstract void validate();
}