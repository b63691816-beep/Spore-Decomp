#pragma once
// Generated from App1.pdb TPI stream - type_index=0x51c8, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class Exception
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        Exception();
        Exception(const rw::Exception *);
        Exception(const char *, const char *, const unsigned int, const char *);
        virtual ~Exception();
        const char * What();
        const char * Where();
    private:
        char * m_pMsg;  // 0x4
        char * m_pFile;  // 0x8
        char * m_pFunc;  // 0xc
        int m_Line;  // 0x10
        char * m_pWhere;  // 0x14
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(Exception) == 0x18, "rw::Exception size mismatch vs pre-release PDB");
}
