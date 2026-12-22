#pragma once
namespace EA { namespace ResourceMan { class Key; }}
#include "EA/ResourceMan/KeyFilter.h"
// Generated from App1.pdb TPI stream - type_index=0x6a74, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cKeyFilter : public EA::ResourceMan::KeyFilter
    {
    public:
        unsigned int mInstance;  // 0x4
        unsigned int mGroup;  // 0x8
        unsigned int mType;  // 0xc
        unsigned int mGroupMask;  // 0x10
        cKeyFilter(const SP::cKeyFilter *);
        cKeyFilter();
        cKeyFilter(unsigned int, unsigned int, unsigned int, unsigned int);
        cKeyFilter(unsigned int, unsigned int, unsigned int);
        virtual bool8 IsKeyIncluded(const EA::ResourceMan::Key *);
        virtual ~cKeyFilter();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cKeyFilter) == 0x14, "SP::cKeyFilter size mismatch vs pre-release PDB");
}
