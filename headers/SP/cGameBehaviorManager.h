#pragma once
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cInteraction; }
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
namespace eastl { class vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cInteraction.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "EA/AutoRefCount_SP__cInteraction_.h"
#include "eastl/list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x203f0, size=0x94
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

namespace SP {
    class cGameBehaviorManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    public:
        cGameBehaviorManager(const SP::cGameBehaviorManager *);
        cGameBehaviorManager();
        virtual ~cGameBehaviorManager();
        virtual int AddRef();
        virtual int Release();
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        virtual unsigned int GetUpdateDelta();
        static const int kFirstSelectionGroup;  // static const/member (value not captured)
        virtual int SelectNextGroup(int);
        virtual void AddInteractionToDeletedList(SP::cInteraction *);
        virtual SP::cInteraction * GetLiveJoinableInteraction(const SP::cInteraction *, SP::cInteractionAgent *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::cInteraction * CallInteraction(const SP::cInteraction *, SP::cInteractionAgent *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual SP::cInteraction * CallSubInteraction(const SP::cInteraction *, SP::cInteractionAgent *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
        virtual void SuspendSimulaton();
        virtual void ResumeSimulation();
        virtual void KillAllInteractions();
        virtual const eastl::vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_ * GetAgents();
        virtual bool8 RegisterAgent(SP::cInteractionAgent *);
        virtual bool8 UnregisterAgent(SP::cInteractionAgent *);
        virtual bool8 IsRegistered(SP::cInteractionAgent *);
        virtual void DumpInteractions();
    private:
        void ClearDeletedList();
        void ActivatePendingInteractions();
        void DeactivateDeletedInteractions();
        void CallBestInteraction(SP::cInteractionAgent *);
    protected:
        EA::Stopwatch * mTimeSlicingTimer;  // 0x20
        eastl::vector_EA__AutoRefCount_SP__cInteractionAgent__eastl__sp_vector_allocator_ mAgents;  // 0x24
        eastl::list_EA__AutoRefCount_SP__cInteraction__eastl__allocator_ mPendingInteractionList;  // 0x34
        spstl::slot_vector<EA::AutoRefCount_SP__cInteraction_,eastl::allocator> mLiveInteractionList;  // 0x40
        spstl::slot_vector<EA::AutoRefCount_SP__cInteraction_,eastl::allocator> mTempDeletedList;  // 0x58
        spstl::slot_vector<EA::AutoRefCount_SP__cInteraction_,eastl::allocator> mDeletedList;  // 0x70
        int mAgentIndex;  // 0x88
        unsigned int mUpdateDelta;  // 0x8c
        bool8 mbIsSuspended;  // 0x90
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameBehaviorManager) == 0x94, "SP::cGameBehaviorManager size mismatch vs pre-release PDB");
}
