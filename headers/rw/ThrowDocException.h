#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f6b8, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ThrowDocException
    {
    private:
        static void (__near_c *m_messageHandler)(const char *, const char *, unsigned int, unsigned int, const char *, char *);  // static const/member (value not captured)
        const char * m_file;  // 0x0
        const char * m_function;  // 0x4
        const unsigned int m_line;  // 0x8
        ThrowDocException(const char *, const char *, const unsigned int);
        ThrowDocException();
    public:
        void Throw(unsigned int, const char *, ...);
        static void SetCallBack(void (__near_c *)(const char *, const char *, unsigned int, unsigned int, const char *, char *));
    };

    static_assert(sizeof(ThrowDocException) == 0xc, "rw::ThrowDocException size mismatch vs pre-release PDB");
}
