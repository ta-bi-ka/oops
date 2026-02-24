package com.processpayment;

public class PaypalPayment extends AbstractPayment {

    public PaypalPayment(String accountIdentifier) {
        super(accountIdentifier);
    }

    @Override
    public boolean validateDetails() {
        return accountIdentifier.contains("@") &&
                accountIdentifier.indexOf("@") > 0;
    }

    @Override
    public boolean processPayment(double amount) {

        if (!validateDetails()) {
            System.out.println("Invalid PayPal account email: " + accountIdentifier);
            return false;
        }

        System.out.printf("Processed $%.2f via PayPal account %s%n",
                amount, accountIdentifier);

        recordTransaction(amount);
        return true;
    }
}