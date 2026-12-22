#pragma once
namespace SP { class cString; }
#include "EA/AutoRefCount_SP__cStringTableResourceFactory_.h"
#include "eastl/equal_to_SP__cString___.h"
#include "eastl/hash_SP__cString___.h"
#include "eastl/hash_set_SP__cString___eastl__hash_SP__cString____eastl__equal_to_SP__cString____eastl__allocator_0_.h"
// Generated from App1.pdb TPI stream - type_index=0x4241f, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cStringDetokenizer;
}

namespace SP {
    class cStringManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cStringManager(const SP::cStringManager *);
        cStringManager();
        virtual ~cStringManager();
        bool8 OnStringCreated(SP::cString *);
        bool8 OnStringDestroyed(SP::cString *);
        bool8 GlobalUpdate();
        SP::cStringDetokenizer * StringDetokenizer();
    protected:
        eastl::hash_set_SP__cString___eastl__hash_SP__cString____eastl__equal_to_SP__cString____eastl__allocator_0_ mStringList;  // 0x4
        EA::AutoRefCount_SP__cStringTableResourceFactory_ mpStringTableResourceFactory;  // 0x24
        SP::cStringDetokenizer * mpStringDetokenizer;  // 0x28
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cStringManager) == 0x2c, "SP::cStringManager size mismatch vs pre-release PDB");
}
