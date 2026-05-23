#include <any>
#include <qnamespace.h>
#include <string>
#include <vector>
#include <QDebug>
#include <nlohmann/json.hpp>

class API
{
    public:
    std::vector<std::any> readAPI(std::string);

    private:
    int checkAPIexist(std::string);
};
