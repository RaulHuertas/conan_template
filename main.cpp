#include <iostream>
#include "fmt/args.h"
#include "fmt/base.h"
#include "fmt/chrono.h"
#include "fmt/color.h"
#include "fmt/core.h"
#include "fmt/format.h"
#include "fmt/os.h"
#include "fmt/ostream.h"
#include "fmt/printf.h"
#include "fmt/ranges.h"
#include "fmt/std.h"
#include "fmt/xchar.h"
using namespace std;

int main() {

    std::string s = fmt::format("The answer is {}.", 42);
    
    cout << s << endl;

}
