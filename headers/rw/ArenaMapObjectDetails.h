#pragma once
// Generated from App1.pdb TPI stream - type_index=0x44a83, size=0x54
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ArenaMapObjectDetails
    {
    public:
        ArenaMapObjectDetails(const rw::ArenaMapObjectDetails *);
        ArenaMapObjectDetails(const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, unsigned int);
        ArenaMapObjectDetails();
        bool8 operator<(const rw::ArenaMapObjectDetails *);
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > objectId;  // 0x0
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > sourceAsset;  // 0x1c
        unsigned int typeId;  // 0x38
        RwVector<unsigned int> tweakAttributes;  // 0x3c
        unsigned int arenaId;  // 0x4c
        unsigned int objectIndex;  // 0x50
        ~ArenaMapObjectDetails();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaMapObjectDetails) == 0x54, "rw::ArenaMapObjectDetails size mismatch vs pre-release PDB");
}
