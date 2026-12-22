#pragma once
#include "SP/eGameMode.h"
namespace SP { namespace AStarInternal { class AStarSearchRecord; }}
namespace SP { namespace AStarInternal { union cNodeIdx; }}
namespace SP { class cAStarClient; }
namespace SP { class cAStarSearchMethod; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/intrusive_list_SP__cAStarRequest_.h"
#include "eastl/pair_unsigned_int_SP__AStarInternal__cNodeIdx_.h"
#include "eastl/vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xceea, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Allocator {
        class FixedAllocatorBase;
    }
}
namespace SP {
    namespace AStarInternal {
        union cNodeIdx;
    }
}

namespace SP {
    class cAStar : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual bool8 CheckGonzagoSubsystemInitState(SP::eGameMode);
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 HandleMessage(unsigned int, void *);
        void OnPlanetContextDeactivate();
        bool8 PlanPath(const SP::cAStarSearchMethod *, const cSPVector3 *, const cSPVector3 *, eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *, float, float);
        void QueuePath(const SP::cAStarSearchMethod *, const cSPVector3 *, const cSPVector3 *, float, float, eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *, SP::cAStarClient *, bool8, int);
        void QueuePath(const SP::cAStarSearchMethod *, const cSPVector3 *, const cSPVector3 *, eastl::vector_SP__tNavigationWaypoint_eastl__sp_vector_allocator_ *, SP::cAStarClient *, bool8, int);
        int RequestNewGroupId();
        void DebugDrawOpenNodes();
        void FlushPathQueue();
        void ClearPathQueue();
        unsigned int GetPathQueueSize();
        bool8 RemoveFromQueue(SP::cAStarClient *);
        void PlanPathOnGameModeActivate();
        void PlanPathOnGameModeDeactivate();
        void PathStartProfile();
        void PathEndProfile();
        void DirtyPathObstacles();
        void ClearPathPlannerStats();
        void GetDebugInfoForLastPath(SP::AStarInternal::AStarSearchRecord *);
        static void DrawSearchRecord(SP::AStarInternal::AStarSearchRecord *);
    private:
        cAStar(const SP::cAStar *);
        cAStar();
        virtual ~cAStar();
        void TickPathPlan(unsigned int);
        void DoPathIteration();
        void ProcessQueue();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void UpdateFlags();
        SP::AStarInternal::cNodeIdx * mInfo;  // 0x20
        unsigned int * mCost;  // 0x24
        eastl::vector_eastl__pair_unsigned_int_SP__AStarInternal__cNodeIdx__eastl__sp_vector_allocator_ mIndexQueue;  // 0x28
        EA::Allocator::FixedAllocatorBase * mRequestAllocator;  // 0x38
        eastl::intrusive_list_SP__cAStarRequest_ mRequestQueue;  // 0x3c
        int mGroupIdGenerator;  // 0x44
        int mCurrentGroupId;  // 0x48
        eastl::hash_set_unsigned_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mGroupNodesUsed;  // 0x4c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
    private:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAStar) == 0x6c, "SP::cAStar size mismatch vs pre-release PDB");
}
