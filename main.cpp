#include "Application.h"

int main() {
    Application* app = Application::getInstance();
    app->run();
    Application::deleteInstance();
    return 0;
}
