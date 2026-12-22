#pragma once
#include "rw/Exception.h"
// Generated from App1.pdb TPI stream - type_index=0x5221, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class DocException : public rw::Exception
    {
    public:
        DocException(const rw::DocException *);
        DocException(unsigned int, const char *, const char *, const unsigned int, const char *);
        unsigned int GetMessageId();
    private:
        unsigned int m_messageId;  // 0x18
    public:
        virtual ~DocException();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(DocException) == 0x1c, "rw::DocException size mismatch vs pre-release PDB");
}
