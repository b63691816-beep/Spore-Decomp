#pragma once
#include "SP/eGameMode.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cIGonzagoSubsystem; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSavedGameHeader; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/AutoRefCount_SP__cGameInputManager_.h"
#include "EA/AutoRefCount_SP__cIGonzagoSubsystem_.h"
#include "EA/AutoRefCount_cSPUICursorStrategy_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/cStatusInfoBaseT_wchar_t_const___.h"
#include "eastl/list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cIGonzagoSubsystem__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1a731, size=0x5c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cGonzagoSystem : public EA::Messaging::IHandlerRC, public EA::RefCountTemplate_int_, public SP::cStatusInfoBaseT_wchar_t_const___
    {
    public:
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        cGonzagoSystem(const SP::cGonzagoSystem *);
        cGonzagoSystem();
        virtual ~cGonzagoSystem();
        virtual int AddRef();
        virtual int Release();
        virtual bool8 PreInitForApp();
        virtual bool8 InitForApp();
        virtual bool8 PostInitForApp();
        virtual bool8 ShutdownForApp();
        virtual void * AsInterface(EA::COM::InterfaceId);
        EA::COM::ClassId GetClassId();
        virtual void RegisterGameAppModes();
        virtual void Update(unsigned int);
        virtual void PreModeUpdate(unsigned int);
        virtual void PostModeUpdate(unsigned int);
        virtual void UpdateForUI(unsigned int);
        virtual void RegisterCursorStrategy(cSPUICursorStrategy *, bool8);
        virtual bool8 IsCursorStrategyRegistered(const cSPUICursorStrategy *);
        virtual bool8 UnregisterCursorStrategy(const cSPUICursorStrategy *);
        virtual void ClearCursorStrategies();
        void ResetCursorOnTransition(SP::eGameMode, SP::eGameMode);
        bool8 SetActiveGameCamera(const unsigned int);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 HandleArgscriptMessage(void *);
        void ProcessAppCommandLine(const wchar_t *);
        virtual const wchar_t * GetStatusInfo();
        void LoadDefaultTuning(SP::eGameMode);
        bool8 GetShowDebugMenus();
        void SetShowDebugMenus(bool8);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcGonzagoSystem_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 WriteSerializableObjectCheck();
        void PostLoad(SP::cSavedGameHeader *);
        virtual bool8 GetCheatsEnabled();
        bool8 CheckSubsystem(SP::cIGonzagoSubsystem *);
        virtual bool8 CheckSubsystems();
        int mAnimationCallsThisTick;  // 0x10
        bool8 IsCursorInUI();
    protected:
        void PreModeTransition(SP::eGameMode, SP::eGameMode);
        void PostModeTransition(SP::eGameMode, SP::eGameMode);
        bool8 InitForGGE();
        bool8 mGameInitialized;  // 0x14
        bool8 mbInitializedForGGE;  // 0x15
        bool8 mShowDebugMenus;  // 0x16
        float mTimeUsedLastFrame;  // 0x18
        float mAverageTime;  // 0x1c
        EA::AutoRefCount_SP__cGameInputManager_ mpInputController;  // 0x20
        eastl::list_EA__AutoRefCount_cSPUICursorStrategy__eastl__allocator_ mCursorStrategies;  // 0x24
        bool8 mUpdatingStrategies;  // 0x30
        int mCursorInUI;  // 0x34
        EA::Messaging::AutoHandler mAutoHandler;  // 0x38
        eastl::vector_EA__AutoRefCount_SP__cIGonzagoSubsystem__eastl__sp_vector_allocator_ mSubsystems;  // 0x4c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGonzagoSystem) == 0x5c, "SP::cGonzagoSystem size mismatch vs pre-release PDB");
}
