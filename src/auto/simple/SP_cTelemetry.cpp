#include "compat.h"
#include "SP/cTelemetry.h"
// EnableFileDump @0x38 (SporeApp(V2).c:601043, FUN_007eaf20 via by_body, offset+name verified vs header)
void SP::cTelemetry::EnableFileDump(bool8 bEnable)
{
    mbFileDump = bEnable;
}

