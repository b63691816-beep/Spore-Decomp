#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/cBehaviorTreeData_cDebugInfo.h"
#include "nSPBehaviorTree/behavior_stimuli.h"
#include "nSPBehaviorTree/behavior_tree_memory.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cAgentOrder; }
namespace SP { class cGroupData; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/AutoRefCount_SP__cGroupData_.h"
#include "eastl/ListNode_SP__cAgentOrder_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___.h"
#include "eastl/vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1d09e, size=0x628
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior_stimuli;
}
namespace nSPBehaviorTree {
    class behavior_tree_memory;
}
namespace nSPBehaviorTree {
    class decider;
}

    #include "eastl/ListNode_SP__cBehaviorTreeData__cDebugInfo_.h"
#include "eastl/list_SP__cBehaviorTreeData__cDebugInfo_spstl__block_allocator_eastl__ListNode_SP__cBehavio_2ec33b50.h"
namespace SP {
class cBehaviorTreeData
    {
    public:
        typedef SP::cBehaviorTreeData_cDebugInfo cDebugInfo;
        cBehaviorTreeData(const SP::cBehaviorTreeData *);
        cBehaviorTreeData();
        ~cBehaviorTreeData();
        nSPBehaviorTree::decider * mpBehaviorTree;  // 0x0
        nSPBehaviorTree::behavior_stimuli mStimuli;  // 0x8
        nSPBehaviorTree::behavior_tree_memory mMemory;  // 0x190
        eastl::vector_nSPBehaviorTree__decider_timer_eastl__sp_vector_allocator_ mDeciderTimers;  // 0x5a8
        unsigned int mConstantDecisionFlags;  // 0x5b8
        EA::AutoRefCount_SP__cGroupData_ mpGroup;  // 0x5bc
        unsigned int mAgentGroupIndex;  // 0x5c0
        bool8 (__near_c *mpMatchGroupFunc)(SP::cGroupData *, void *);  // 0x5c4
        eastl::list_SP__cAgentOrder_spstl__block_allocator_eastl__ListNode_SP__cAgentOrder__1___ mOrders;  // 0x5c8
        eastl::list_SP__cBehaviorTreeData__cDebugInfo_spstl__block_allocator_eastl__ListNode_SP__cBehaviorTreeData__cDebugInfo__8___ mBehaviors;  // 0x5f0
        eastl::basic_string_char_eastl__allocator_ mDebugText;  // 0x618
        void UpdateDebugInfo(float);
        void Init(nSPBehaviorTree::decider *);
        void Shutdown();
        void LeaveGroup();
        void JoinGroup(SP::cGroupData *, void *, void *, bool8 (__near_c *)(SP::cGroupData *, void *));
        bool8 FindNewGroup(void *, void *, void *);
        bool8 IsGroupPrimaryAgent();
        bool8 IsGroupFull();
        void ClearCurrentOrder();
        void ClearAllOrders();
        unsigned int GetNumOrders();
        SP::cAgentOrder * GetCurrentOrder();
        SP::cAgentOrder * CreateNewOrder(unsigned int, EA::COM::IUnknown32 *, const EA::ResourceMan::Key *, bool8);
        SP::cAgentOrder * CreateNewOrder(unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, bool8);
        SP::cAgentOrder * CreateNewOrder(unsigned int, EA::COM::IUnknown32 *, float, bool8);
        SP::cAgentOrder * CreateNewOrder(unsigned int, EA::COM::IUnknown32 *, unsigned int, bool8);
        SP::cAgentOrder * CreateNewOrder(unsigned int, EA::COM::IUnknown32 *, bool8);
        SP::cAgentOrder * CreateNewOrder(bool8);
        static SP::cDataSerializerGeneric smDataSerializerListcBehaviorTreeData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cBehaviorTreeData) == 0x628, "SP::cBehaviorTreeData size mismatch vs pre-release PDB");
}
