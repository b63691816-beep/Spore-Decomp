#pragma once
namespace rw { namespace core { namespace arena { class Arena; }}}
class _iobuf;
// Generated from App1.pdb TPI stream - type_index=0x44cc7, size=0x1c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ArenaToFile
    {
    public:
        unsigned int UnfixAndDumpArenaToFile(rw::core::arena::Arena *, std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *);
        const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > * GetErrorMessage();
    private:
        static unsigned int WriteToFile(void *, unsigned int, unsigned int);
        static _iobuf * sm_filePtr;  // static const/member (value not captured)
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > m_errorMsg;  // 0x0
    public:
        ArenaToFile(const rw::ArenaToFile *);
        ArenaToFile();
        ~ArenaToFile();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaToFile) == 0x1c, "rw::ArenaToFile size mismatch vs pre-release PDB");
}
