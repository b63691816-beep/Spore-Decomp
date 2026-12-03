#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f461, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DocMessageData
    {
    public:
        void (__near_c *m_messageHandler)(const char *, unsigned int, unsigned int, const char *, char *);  // 0x0
        DocMessageData();
    };

    static_assert(sizeof(DocMessageData) == 0x4, "rw::DocMessageData size mismatch vs pre-release PDB");
}
