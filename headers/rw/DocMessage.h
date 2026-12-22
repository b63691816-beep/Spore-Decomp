#pragma once
namespace rw { class DocMessageData; }
// Generated from App1.pdb TPI stream - type_index=0x5f465, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DocMessage
    {
    private:
        const char * m_file;  // 0x0
        const unsigned int m_line;  // 0x4
        DocMessage(const char *, unsigned int);
        DocMessage();
    public:
        void Send(unsigned int, const char *, ...);
        static void SetTarget(void (__near_c *)(const char *, unsigned int, unsigned int, const char *, char *));
        static rw::DocMessageData * * SharedData();
        static rw::DocMessageData * Data();
    };

    static_assert(sizeof(DocMessage) == 0x8, "rw::DocMessage size mismatch vs pre-release PDB");
}
