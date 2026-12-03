#pragma once
#include "EA/COM/InterfaceId.h"
namespace SP { class cInteractionAgent; }
namespace SP { class cInteractionTarget; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cInteractionAgent_.h"
#include "EA/AutoRefCount_SP__cInteractionTarget_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "SP/cInteraction_AgentState.h"
#include "SP/cInteraction_cAgentData.h"
#include "SP/IsAgentActive.h"
#include "eastl/less_SP__cInteractionAgent___.h"
#include "eastl/map_SP__cInteractionAgent___SP__cInteraction__cAgentData_eastl__less_SP__cInteractionAgent_166d347a.h"
// Generated from App1.pdb TPI stream - type_index=0xcc0e, size=0x6c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cInteraction : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        enum eScoreLevels {
            kScoreMinimum = 0,
            kScoreLow = 5,
            kScoreAverage = 20,
            kScoreHigh = 50,
            kScoreUrgent = 100,
            kScoreExtreme = 200,
        };
        enum eInteractionType {
            kUserOrAISelected = 0,
            kAutonomouslySelected = 1,
            kMandatory = 2,
        };
        enum eInteractionDependency {
            kPrimaryInteraction = 0,
            kSubInteraction = 1,
        };
        enum eActionResults {
            kCompleted = 0,
            kEngaged = 1,
        };
        // cAgentData and AgentState extracted to standalone files (Fix #28)
        // to break a circular include - see cInteraction_cAgentData.h /
        // cInteraction_AgentState.h. Aliases preserve original spelling.
        typedef SP::cInteraction_cAgentData cAgentData;
        typedef SP::cInteraction_AgentState AgentState;
        static const AgentState kActive = kActive_AgentState;
        static const AgentState kSuspended = kSuspended_AgentState;
        cInteraction(const SP::cInteraction *);
        cInteraction();
        virtual ~cInteraction();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual SP::cInteraction * Clone() = 0;
        virtual const char * GetDebugDescription() = 0;
        virtual SP::cInteraction::eActionResults Action() = 0;
        virtual unsigned int GetInteractionID() = 0;
        virtual void PreAction();
        virtual void PostAction();
        virtual bool8 Check(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual int Score(SP::cInteractionAgent *, SP::cInteractionTarget *);
        virtual bool8 CanJoin(SP::cInteractionAgent *, unsigned int);
        virtual bool8 CanStartInteraction(SP::cInteractionAgent *);
        virtual void AgentBackFromInterruption(SP::cInteractionAgent *, SP::cInteraction *);
        virtual bool8 HasAgent(SP::cInteractionAgent *);
        virtual bool8 AddAgent(SP::cInteractionAgent *);
        virtual void RemoveAgent(spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0>);
        virtual bool8 HasTarget(SP::cInteractionTarget *);
        virtual bool8 AddTarget(SP::cInteractionTarget *);
        virtual spstl::slot_vector_base<EA::AutoRefCount_SP__cInteractionTarget_,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ >,eastl::allocator,128> >::iterator RemoveTarget(spstl::slot_vector_base<EA::AutoRefCount_SP__cInteractionTarget_,spstl::simple_deque<spstl::slot_vector_entry<EA::AutoRefCount_SP__cInteractionTarget_ >,eastl::allocator,128> >::iterator);
        const SP::cInteractionTarget * GetTarget() const;
        SP::cInteractionTarget * GetTarget();
        virtual const SP::cInteractionAgent * GetAgent() const;
        virtual SP::cInteractionAgent * GetAgent();
        SP::cInteractionAgent * GetActiveAgent();
        unsigned int GetNumAgents();
        unsigned int GetNumTargets();
        const spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128> * GetInteractionAgents() const;
        spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128> * GetInteractionAgents();
        const spstl::slot_deque<EA::AutoRefCount_SP__cInteractionTarget_,eastl::allocator,128> * GetInteractionTargets() const;
        spstl::slot_deque<EA::AutoRefCount_SP__cInteractionTarget_,eastl::allocator,128> * GetInteractionTargets();
        spstl::filter_range<spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128>,SP::IsAgentActive,0> GetIteratorForAgent(SP::cInteractionAgent *);
        void SetInteractionDependency(SP::cInteraction::eInteractionDependency);
        SP::cInteraction::eInteractionDependency GetInteractionDependency();
        void SetAgentState(SP::cInteractionAgent *, SP::cInteraction::AgentState);
        SP::cInteraction::AgentState GetAgentState(SP::cInteractionAgent *);
        bool8 GetIsAgentActive(SP::cInteractionAgent *);
        void SetAgentSleepTimeOut(SP::cInteractionAgent *, unsigned int);
        unsigned int GetAgentSleepTimeOut(SP::cInteractionAgent *);
        void SetInteractionType(SP::cInteraction::eInteractionType);
        SP::cInteraction::eInteractionType GetInteractionType();
        void SetInteractionState(SP::cInteraction::eActionResults);
        SP::cInteraction::eActionResults GetInteractionState();
    protected:
        virtual void SetTarget(SP::cInteractionTarget *);
    private:
        spstl::slot_deque<EA::AutoRefCount_SP__cInteractionTarget_,eastl::allocator,128> mTargetList;  // 0xc
        spstl::slot_deque<EA::AutoRefCount_SP__cInteractionAgent_,eastl::allocator,128> mAgentList;  // 0x28
        eastl::map_SP__cInteractionAgent___SP__cInteraction__cAgentData_eastl__less_SP__cInteractionAgent____eastl__allocator_ mAgentData;  // 0x44
        SP::cInteraction::eInteractionType mInteractionType;  // 0x60
        SP::cInteraction::eInteractionDependency mInteractionDependency;  // 0x64
        SP::cInteraction::eActionResults mInteractionState;  // 0x68
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cInteraction) == 0x6c, "SP::cInteraction size mismatch vs pre-release PDB");
}
