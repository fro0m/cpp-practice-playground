#include <compare>
#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

// TODO: Create enum for asset classes
enum class AssetClass {
    Stock, Bond, Commodity, Currency, Derivative
};

// TODO: Implement Money class with spaceship operator
class Money {
private:
    double amount_;
    std::string currency_;
    
public:
    Money(double amount, std::string currency) 
        : amount_(amount), currency_(std::move(currency)) {}
    
    // TODO: Implement spaceship operator
    // Compare by currency first (alphabetical), then by amount
    auto operator<=>(const Money& other) const {
        // TODO: Implement comparison logic
    }
    
    // TODO: Implement equality operator
    bool operator==(const Money& other) const = default;
    
    double amount() const { return amount_; }
    const std::string& currency() const { return currency_; }
};

// TODO: Implement StockPrice class with partial ordering (handles NaN prices)
class StockPrice {
private:
    double price_;
    std::string symbol_;
    
public:
    StockPrice(std::string symbol, double price)
        : price_(price), symbol_(std::move(symbol)) {}
    
    // TODO: Implement spaceship operator with partial ordering
    // Handle NaN prices (invalid/suspended stocks)
    std::partial_ordering operator<=>(const StockPrice& other) const {
        // TODO: First compare by symbol, then handle NaN in price comparison
    }
    
    bool operator==(const StockPrice& other) const {
        // TODO: Handle NaN equality properly
    }
    
    const std::string& symbol() const { return symbol_; }
    double price() const { return price_; }
    bool is_valid() const { return !std::isnan(price_); }
};

// TODO: Implement FinancialInstrument class with complex ordering
class FinancialInstrument {
private:
    std::string symbol_;
    AssetClass asset_class_;
    Money market_value_;
    double risk_rating_; // 1.0 = low risk, 10.0 = high risk
    
public:
    FinancialInstrument(std::string symbol, AssetClass asset_class,
                       Money market_value, double risk_rating)
        : symbol_(std::move(symbol)), asset_class_(asset_class),
          market_value_(std::move(market_value)), risk_rating_(risk_rating) {}
    
    // TODO: Implement complex multi-criteria spaceship operator
    // Priority order: 1) Asset class, 2) Market value (descending), 3) Risk (ascending), 4) Symbol
    std::strong_ordering operator<=>(const FinancialInstrument& other) const {
        // TODO: Implement multi-level comparison
    }
    
    bool operator==(const FinancialInstrument& other) const = default;
    
    // Getters
    const std::string& symbol() const { return symbol_; }
    AssetClass asset_class() const { return asset_class_; }
    const Money& market_value() const { return market_value_; }
    double risk_rating() const { return risk_rating_; }
    
    void print() const {
        const char* class_names[] = {"Stock", "Bond", "Commodity", "Currency", "Derivative"};
        std::cout << symbol_ << " (" << class_names[static_cast<int>(asset_class_)] 
                  << ") - Value: " << market_value_.amount() << " " << market_value_.currency()
                  << ", Risk: " << risk_rating_;
    }
};

// TODO: Implement Portfolio class that can be compared
class Portfolio {
private:
    std::string name_;
    std::vector<FinancialInstrument> instruments_;
    
public:
    Portfolio(std::string name) : name_(std::move(name)) {}
    
    void add_instrument(FinancialInstrument instrument) {
        instruments_.push_back(std::move(instrument));
    }
    
    // TODO: Implement spaceship operator for portfolios
    // Compare by total value, then by number of instruments, then by name
    auto operator<=>(const Portfolio& other) const {
        // TODO: Calculate total values and compare
    }
    
    bool operator==(const Portfolio& other) const = default;
    
    double total_value() const {
        // TODO: Sum all instrument values (assume same currency for simplicity)
        double total = 0.0;
        for (const auto& instr : instruments_) {
            total += instr.market_value().amount();
        }
        return total;
    }
    
    size_t size() const { return instruments_.size(); }
    const std::string& name() const { return name_; }
    
    void sort_instruments() {
        // TODO: Sort instruments using their spaceship operator
        std::sort(instruments_.begin(), instruments_.end());
    }
    
    void print() const {
        std::cout << "Portfolio: " << name_ << " (Value: $" << total_value() 
                  << ", Instruments: " << instruments_.size() << ")\n";
        for (const auto& instr : instruments_) {
            std::cout << "  ";
            instr.print();
            std::cout << "\n";
        }
    }
};

// TODO: Create utility functions for testing comparisons
void test_money_comparison() {
    std::cout << "=== Money Comparison Test ===" << std::endl;
    
    // TODO: Create Money objects in different currencies and amounts
    // Test all comparison operators: ==, !=, <, <=, >, >=
}

void test_stock_price_comparison() {
    std::cout << "\n=== Stock Price Comparison Test ===" << std::endl;
    
    // TODO: Create StockPrice objects, including some with NaN prices
    // Test comparison behavior with invalid prices
}

void test_instrument_sorting() {
    std::cout << "\n=== Instrument Sorting Test ===" << std::endl;
    
    // TODO: Create vector of FinancialInstrument objects
    // Include different asset classes, values, and risk ratings
    // Sort and display the results
}

void test_portfolio_comparison() {
    std::cout << "\n=== Portfolio Comparison Test ===" << std::endl;
    
    // TODO: Create multiple portfolios with different instruments
    // Compare portfolios and sort them
}

int main() {
    std::cout << "=== Spaceship Operator Demo ===" << std::endl;
    
    test_money_comparison();
    test_stock_price_comparison();
    test_instrument_sorting();
    test_portfolio_comparison();
    
    // TODO: Demonstrate automatic generation of all comparison operators
    std::cout << "\n=== All Comparison Operators Work ===" << std::endl;
    Money m1{100.0, "USD"};
    Money m2{150.0, "USD"};
    
    // TODO: Show that all operators work without explicit implementation
    std::cout << "m1 == m2: " << (m1 == m2) << std::endl;
    std::cout << "m1 != m2: " << (m1 != m2) << std::endl;
    std::cout << "m1 < m2: " << (m1 < m2) << std::endl;
    std::cout << "m1 <= m2: " << (m1 <= m2) << std::endl;
    std::cout << "m1 > m2: " << (m1 > m2) << std::endl;
    std::cout << "m1 >= m2: " << (m1 >= m2) << std::endl;
    
    return 0;
}