package com.processpayment;

public abstract class AbstractPayment implements PaymentGateway {

    protected String accountIdentifier;
    protected double lastTransactionAmount;

    public AbstractPayment(String accountIdentifier) {
        this.accountIdentifier = accountIdentifier;
    }

    public void recordTransaction(double amount) {
        lastTransactionAmount = amount;
    }

    public double getLastTransactionAmount() {
        return lastTransactionAmount;
    }

    public abstract boolean validateDetails();
}
