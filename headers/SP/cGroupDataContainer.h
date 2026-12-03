#pragma once
namespace SP { class cGroupData; }
namespace eastl { class list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___; }
#include "eastl/ListNode_SP__cGroupData_.h"
#include "eastl/list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___.h"
// Generated from App1.pdb TPI stream - type_index=0x1cecf, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupDataContainer
    {
    public:
        cGroupDataContainer(const SP::cGroupDataContainer *);
        cGroupDataContainer();
        ~cGroupDataContainer();
        unsigned int JoinGroup(SP::cGroupData *, void *, void *);
        void LeaveGroup(SP::cGroupData *, unsigned int);
        SP::cGroupData * FindGroup(unsigned int, bool8 (__near_c *)(SP::cGroupData *, void *), void *);
        SP::cGroupData * CreateGroup(unsigned int, unsigned int, unsigned int, const char *);
        const eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ * GetGroups();
    private:
        eastl::list_SP__cGroupData_spstl__block_allocator_eastl__ListNode_SP__cGroupData__32___ mGroups;  // 0x0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGroupDataContainer) == 0x28, "SP::cGroupDataContainer size mismatch vs pre-release PDB");
}
