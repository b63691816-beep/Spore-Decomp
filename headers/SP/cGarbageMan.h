#pragma once
namespace SP { class cGraphicsResource; }
// Generated from App1.pdb TPI stream - type_index=0x49fd5, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

#include "eastl/vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_.h"
#include "SP/cGarbageMan_cGarbageEntry.h"
#include "SP/cSafeStack_SP__cGarbageMan__cGarbageEntry_.h"
namespace SP {
class cGarbageMan
    {
    public:
        typedef SP::cGarbageMan_cGarbageEntry cGarbageEntry;
        void AddGarbage(SP::cGraphicsResource *);
        void Update();
        void ClearAll();
        void Shutdown();
    private:
        SP::cSafeStack_SP__cGarbageMan__cGarbageEntry_ mGarbage;  // 0x0
        static void Deleter(void *);
        eastl::vector_SP__cGarbageMan__cGarbageEntry_eastl__sp_vector_allocator_ mCurrentGarbage;  // 0x10
    public:
        cGarbageMan();
        ~cGarbageMan();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cGarbageMan) == 0x20, "SP::cGarbageMan size mismatch vs pre-release PDB");
}
