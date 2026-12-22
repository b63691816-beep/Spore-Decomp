#pragma once
#include "eastl/intrusive_list_node.h"
#include "EA/Thread/AtomicInt_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x4b3f, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class OSGlobalNode : public eastl::intrusive_list_node
    {
    public:
        unsigned int mOSGlobalID;  // 0x8
        EA::Thread::AtomicInt_unsigned_int_ mOSGlobalRefCount;  // 0xc
        OSGlobalNode();
        ~OSGlobalNode();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(OSGlobalNode) == 0x10, "EA::OSGlobalNode size mismatch vs pre-release PDB");
}
