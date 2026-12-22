#pragma once
#include "SP/cITextureManager.h"
#include "SP/cTextureInstanceInternal.h"
namespace SP { class cTextureInstanceInternal; }
#include "EA/Allocator/FixedAllocator_SP__cTextureInstanceInternal_4_.h"
// Generated from App1.pdb TPI stream - type_index=0x4afe1, size=0x20
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cNodeAllocator_SP__cTextureInstanceInternal_ : private EA::Allocator::FixedAllocator_SP__cTextureInstanceInternal_4_
    {
    public:
        SP::cTextureInstanceInternal * Create();
        void Destroy(SP::cTextureInstanceInternal *);
        cNodeAllocator_SP__cTextureInstanceInternal_();
        ~cNodeAllocator_SP__cTextureInstanceInternal_();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cNodeAllocator_SP__cTextureInstanceInternal_) == 0x20, "SP::cNodeAllocator_SP__cTextureInstanceInternal_ size mismatch vs pre-release PDB");
}
