#pragma once
#include "rw/ObjectDef.h"
#include "rw/PtrAndResource.h"
// Generated from App1.pdb TPI stream - type_index=0x449eb, size=0x80
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    class ObjectDef;
}
namespace rw {
    class PtrAndResource;
}

namespace rw {
    class ArenaDefObject
    {
    public:
        ArenaDefObject(const rw::ArenaDefObject *);
        ArenaDefObject(const rw::ObjectDef *, void *, const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, const RwVector<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > *);
        ArenaDefObject(const rw::ObjectDef *, const rw::PtrAndResource *, const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, const std::basic_string<char,std::char_traits<char>,RwAllocator<char> > *, const RwVector<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > *);
        ArenaDefObject();
        rw::ObjectDef objectDef;  // 0x0
        rw::PtrAndResource object;  // 0x24
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > idString;  // 0x38
        std::basic_string<char,std::char_traits<char>,RwAllocator<char> > sourceAsset;  // 0x54
        RwVector<std::basic_string<char,std::char_traits<char>,RwAllocator<char> > > tweakData;  // 0x70
        ~ArenaDefObject();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(ArenaDefObject) == 0x80, "rw::ArenaDefObject size mismatch vs pre-release PDB");
}
