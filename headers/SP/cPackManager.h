#pragma once
namespace SP { class PackInfo; }
namespace eastl { class vector_SP__PackInfo___eastl__sp_vector_allocator_; }
#include "eastl/vector_SP__PackInfo___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x38d6c, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPackManager
    {
    public:
        cPackManager(const SP::cPackManager *);
        cPackManager();
        ~cPackManager();
        bool8 Init();
        bool8 Shutdown();
        bool8 IsAvailable(int);
        const eastl::vector_SP__PackInfo___eastl__sp_vector_allocator_ * GetPackList();
        SP::PackInfo * GetPackInfoForIndex(int);
        SP::PackInfo * GetPackInfoForID(int);
    private:
        eastl::vector_SP__PackInfo___eastl__sp_vector_allocator_ mAvailablePacks;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cPackManager) == 0x10, "SP::cPackManager size mismatch vs pre-release PDB");
}
