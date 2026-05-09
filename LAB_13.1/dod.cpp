#include "dod.h"
#include "var.h"

using namespace nsVar;

void nsDod::dod()
{
    a *= ((x - 1.0) * n) / ((n + 1.0) * x);
}