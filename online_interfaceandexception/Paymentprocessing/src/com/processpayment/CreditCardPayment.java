package com.processpayment;

public class CreditCardPayment extends AbstractPayment {

    public CreditCardPayment(String accountIdentifier) {
        super(accountIdentifier);
    }

    @Override
    public boolean validateDetails() {
        String digits = accountIdentifier.replace("-", "");
        return digits.matches("\\d{16}");
    }

    @Override
    public boolean processPayment(double amount) {

        if (!validateDetails()) {
            System.out.println("Invalid credit card details: " + accountIdentifier);
            return false;
        }

        System.out.printf("Charged $%.2f to credit card %s%n",
                amount, accountIdentifier);

        recordTransaction(amount);
        return true;
    }
}