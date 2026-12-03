#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4481b, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class RwHashedString
    {
    public:
        RwHashedString(const rw::RwHashedString *);
        RwHashedString(const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *);
        RwHashedString(const char *);
        RwHashedString();
        unsigned int GetHash();
        const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > * GetString();
        void SetString(const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *);
        void SetString(const char *);
        bool8 operator==(const rw::RwHashedString *);
        bool8 operator!=(const rw::RwHashedString *);
        bool8 operator<(const rw::RwHashedString *);
        bool8 operator<=(const rw::RwHashedString *);
        bool8 operator>(const rw::RwHashedString *);
        bool8 operator>=(const rw::RwHashedString *);
        rw::RwHashedString * operator=(const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *);
        rw::RwHashedString * operator=(const char *);
        static unsigned int Hash(const char *, unsigned int);
        static unsigned int Hash(const char *);
        bool8 Equals(unsigned int, const char *);
    private:
        unsigned int mHash;  // 0x0
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > mString;  // 0x4
    public:
        ~RwHashedString();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(RwHashedString) == 0x20, "rw::RwHashedString size mismatch vs pre-release PDB");
}
