package com.processpayment;



    public interface PaymentGateway {

        boolean processPayment(double amount);

        default boolean refund(double amount) {
            System.out.printf("Refund of $%.2f processed via %s%n",
                    amount, this.getClass().getSimpleName());
            return true;
        }
    }

