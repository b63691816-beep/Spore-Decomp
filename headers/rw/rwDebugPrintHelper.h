#pragma once
// Generated from App1.pdb TPI stream - type_index=0x475b, size=0x400
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class rwDebugPrintHelper
    {
    public:
        rwDebugPrintHelper();
        char * WriteToBuffer(const char *, ...);
        char * GetBuffer();
    private:
        char m_buf[1024];  // 0x0
    };

    static_assert(sizeof(rwDebugPrintHelper) == 0x400, "rw::rwDebugPrintHelper size mismatch vs pre-release PDB");
}
