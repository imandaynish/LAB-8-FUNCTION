// 1. Function Prototypes

double getPrice(int roomType);
double calculateDiscount(int nights);
double computeAmount(double pricePerNight, int nights, double discountRate, double& discountAmount);
double applyPromo(double finalPrice, char promoCode);
void displaySummary(double pricePerNight, int nights, double subtotal, double discountAmount, double finalPrice);
void displayMessage(double finalPrice);
double updateOverallTotal(double finalPrice, double& overalltotal);