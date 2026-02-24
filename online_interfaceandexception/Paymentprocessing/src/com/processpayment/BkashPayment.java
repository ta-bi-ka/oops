package com.processpayment;

public class BkashPayment extends AbstractPayment {

    public BkashPayment(String accountIdentifier) {
        super(accountIdentifier);
    }

    @Override
    public boolean validateDetails() {
        return accountIdentifier.matches("01\\d{9}");
    }

    @Override
    public boolean processPayment(double amount) {

        if (!validateDetails()) {
            System.out.println("Invalid Bkash number: " + accountIdentifier);
            return false;
        }

        System.out.printf("Charged ৳%.2f from Bkash number %s%n",
                amount, accountIdentifier);

        recordTransaction(amount);
        return true;
    }
}