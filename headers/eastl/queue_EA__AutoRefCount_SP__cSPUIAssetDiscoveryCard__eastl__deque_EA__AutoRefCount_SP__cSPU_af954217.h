#pragma once
namespace EA { class AutoRefCount_SP__cSPUIAssetDiscoveryCard_; }
namespace eastl { class deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_; }
#include "EA/AutoRefCount_SP__cSPUIAssetDiscoveryCard_.h"
#include "eastl/deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a913, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace eastl {
    class queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___
    {
    public:
        eastl::deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_ c;  // 0x0
        queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___(const eastl::queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___ *);
        queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___(const eastl::deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_ *);
        queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___();
        bool8 empty();
        unsigned int size();
        const EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ * front() const;
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ * front();
        const EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ * back() const;
        EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ * back();
        void push(const EA::AutoRefCount_SP__cSPUIAssetDiscoveryCard_ *);
        void pop();
        const eastl::deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_ * get_container() const;
        eastl::deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64_ * get_container();
        ~queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___) == 0x2c, "eastl::queue_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__deque_EA__AutoRefCount_SP__cSPUIAssetDiscoveryCard__eastl__allocator_64___ size mismatch vs pre-release PDB");
}
