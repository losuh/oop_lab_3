#include <iostream>
#include <vector>
#include <memory>
#include "../include/figure.h"
#include "../include/rhombus.h"
#include "../include/fivesquare.h"
#include "../include/sixsquare.h"

class FigureArray {
private:
    std::vector<std::shared_ptr<Figure>> figures;

public:
    void addFigure(std::shared_ptr<Figure> figure) {
        figures.push_back(figure);
    }

    void removeFigure(int index) {
        if (index >= 0 && index < static_cast<int>(figures.size())) {
            figures.erase(figures.begin() + index);
        }
    }

    void printAllFigures() const {
        for (size_t i = 0; i < figures.size(); ++i) {
            std::cout << "Figure " << i << ": " << *figures[i] << std::endl;
            Point center = figures[i]->geometricCenter();
            std::cout << "Geometric Center: (" << center.x << ", " << center.y << ")" << std::endl;
            std::cout << "Area: " << figures[i]->area() << std::endl;
        }
    }

    double totalArea() const {
        double total = 0.0;
        for (const auto& figure : figures) {
            total += figure->area();
        }
        return total;
    }

    size_t size() const {
        return figures.size();
    }
};

int main() {
    FigureArray figureArray;
    int choice;

    std::cout << "Supported figures: Rhombus (4 points), Fivesquare (5 points), Sixsquare (6 points)" << std::endl;

    do {
        std::cout << "\nMenu:" << std::endl;
        std::cout << "1. Add Rhombus" << std::endl;
        std::cout << "2. Add Fivesquare" << std::endl;
        std::cout << "3. Add Sixsquare" << std::endl;
        std::cout << "4. Remove Figure" << std::endl;
        std::cout << "5. Print All Figures" << std::endl;
        std::cout << "6. Calculate Total Area" << std::endl;
        std::cout << "0. Exit" << std::endl;
        std::cout << "Enter your choice: ";
        std::cin >> choice;

        switch (choice) {
            case 1: {
                std::cout << "Enter 4 points for Rhombus (x1 y1 x2 y2 x3 y3 x4 y4): ";
                auto rhombus = std::make_shared<Rhombus>();
                std::cin >> *rhombus;
                figureArray.addFigure(rhombus);
                std::cout << "Rhombus added successfully!" << std::endl;
                break;
            }
            case 2: {
                std::cout << "Enter 5 points for Fivesquare (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5): ";
                auto fivesquare = std::make_shared<Fivesquare>();
                std::cin >> *fivesquare;
                figureArray.addFigure(fivesquare);
                std::cout << "Fivesquare added successfully!" << std::endl;
                break;
            }
            case 3: {
                std::cout << "Enter 6 points for Sixsquare (x1 y1 x2 y2 x3 y3 x4 y4 x5 y5 x6 y6): ";
                auto sixsquare = std::make_shared<Sixsquare>();
                std::cin >> *sixsquare;
                figureArray.addFigure(sixsquare);
                std::cout << "Sixsquare added successfully!" << std::endl;
                break;
            }
            case 4: {
                if (figureArray.size() == 0) {
                    std::cout << "No figures to remove." << std::endl;
                    break;
                }
                std::cout << "Enter index to remove (0-" << figureArray.size() - 1 << "): ";
                int index;
                std::cin >> index;
                figureArray.removeFigure(index);
                std::cout << "Figure removed successfully!" << std::endl;
                break;
            }
            case 5: {
                if (figureArray.size() == 0) {
                    std::cout << "No figures to display." << std::endl;
                } else {
                    figureArray.printAllFigures();
                }
                break;
            }
            case 6: {
                double total = figureArray.totalArea();
                std::cout << "Total area of all figures: " << total << std::endl;
                break;
            }
            case 0: {
                std::cout << "Goodbye!" << std::endl;
                break;
            }
            default: {
                std::cout << "Invalid choice. Please try again." << std::endl;
                break;
            }
        }
    } while (choice != 0);

    return 0;
}