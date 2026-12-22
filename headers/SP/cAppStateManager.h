#pragma once
#include "SP/cAppStateManager_cActionMessage.h"
#include "SP/cAppStateManager_cAppFlagSetting.h"
#include "SP/cAppStateManager_cActions.h"
#include "SP/cAppStateManager_cTransitionHash.h"
#include "eastl/vector_SP__cAppStateManager__cActionMessage_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cAppStateManager__cAppFlagSetting_eastl__sp_vector_allocator_.h"
#include "EA/AutoRefCount_SP__MessageBasicRC_5___.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { class AppCommandLine; }
namespace EA { namespace ArgScript { class cArguments; }}
namespace EA { namespace ArgScript { class cICommand; }}
namespace EA { namespace ArgScript { class cIParser; }}
namespace EA { namespace Messaging { class IHandlerRC; }}
namespace EA { namespace Messaging { class IMessageRC; }}
namespace SP { class MessageBasicRC_5_; }
namespace eastl { class vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/ArgScript/cState.h"
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cIAppStateManager.h"
#include "EA/AutoRefCount_EA__ArgScript__cIBlockCommand_.h"
#include "EA/AutoRefCount_EA__ArgScript__cIFileParser_.h"
#include "EA/AutoRefCount_EA__ArgScript__cIParser_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountTemplate_int_.h"
#include "SP/MessageBasicRC_5_.h"
#include "eastl/basic_string_char_eastl__allocator_.h"
#include "eastl/equal_to_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/equal_to_eastl__pair_unsigned_int_unsigned_int___.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_eastl__basic_string_char_eastl__allocator___.h"
#include "eastl/hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic__8ba245ab.h"
#include "eastl/hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__a_7e263b8c.h"
#include "eastl/hash_unsigned_int_.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h"
#include "eastl/vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x81ef, size=0x158
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

    #include "eastl/hash_map_eastl__pair_unsigned_int_unsigned_int__unsigned_int_SP__cAppStateManager__cTransi_778ce625.h"
#include "eastl/vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_.h"
namespace SP {
class cAppStateManager : public SP::cIAppStateManager, public EA::Messaging::IHandlerRC, public EA::ArgScript::cState, public EA::RefCountTemplate_int_
    {
    public:
        enum tActionMessageFlags {
            kActionFlagExternal = 1,
        };
        enum eDipatchMethod {
            kPost = 0,
            kSend = 1,
        };
        typedef SP::cAppStateManager_cTransitionHash cTransitionHash;
        typedef SP::cAppStateManager_cAppFlagSetting cAppFlagSetting;
        typedef SP::cAppStateManager_cActions cActions;
        typedef SP::cAppStateManager_cActionMessage cActionMessage;
        enum __unnamed {
            kStateID = -823232951,
        };
        cAppStateManager(const SP::cAppStateManager *);
        cAppStateManager();
        virtual ~cAppStateManager();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Init(const char *);
        virtual bool8 Shutdown();
        virtual void Update();
        virtual bool8 LoadConfigFile(const unsigned int, const unsigned int, EA::AppCommandLine *, bool8);
        virtual bool8 LoadConfigFile(const wchar_t *, EA::AppCommandLine *, bool8);
        virtual bool8 SwitchToState(unsigned int);
        virtual unsigned int CurrentState();
        virtual const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ * PreviousStates();
        virtual bool8 StateOccurredPreviously(unsigned int);
        virtual unsigned int StateIDFromName(const char *);
        virtual const char * CurrentStateName();
        virtual void ResetToDefaultState();
    protected:
        void EnterState(unsigned int);
        void LeaveState(unsigned int);
        void DoStateTransition(unsigned int, unsigned int);
        void PerformActions(int);
        void GetStateNamesAndIDs(eastl::vector_eastl__basic_string_char_eastl__allocator__eastl__sp_vector_allocator_ *, eastl::vector_unsigned_int_eastl__sp_vector_allocator_ *);
        void DispatchMessage(unsigned int, EA::Messaging::IMessageRC *, int, EA::Messaging::IHandlerRC *);
    public:
        SP::cAppStateManager::eDipatchMethod mDispatchMethod;  // 0x14
        void AddStateCommand(const char *, EA::ArgScript::cICommand *);
        EA::ArgScript::cIParser * Parser();
        void AddAction(EA::ArgScript::cArguments *, SP::MessageBasicRC_5_ *);
        void AddMessage(EA::ArgScript::cArguments *, SP::MessageBasicRC_5_ *, bool8);
    protected:
        eastl::basic_string_char_eastl__allocator_ mCurrentName;  // 0x18
        unsigned int mCurrentStateID;  // 0x28
        SP::cAppStateManager::cActions mCurrentActions;  // 0x2c
        unsigned int mChainState;  // 0x70
        bool8 mOnExit;  // 0x74
        bool8 mSendTransitionMessages;  // 0x75
        const char * mCheatName;  // 0x78
        unsigned int mCurrentState;  // 0x7c
        unsigned int mNextState;  // 0x80
        eastl::vector_unsigned_int_eastl__sp_vector_allocator_ mPreviousStates;  // 0x84
        eastl::vector_SP__cAppStateManager__cActions_eastl__sp_vector_allocator_ mActionsList;  // 0x94
        eastl::hash_map_unsigned_int_int_eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mStateActionsMap;  // 0xa4
        eastl::hash_map_eastl__pair_unsigned_int_unsigned_int__unsigned_int_SP__cAppStateManager__cTransitionHash_eastl__equal_to_eastl__pair_unsigned_int_unsigned_int____eastl__allocator_0_ mTransitionActionsMap;  // 0xc4
        eastl::hash_map_eastl__basic_string_char_eastl__allocator__unsigned_int_eastl__hash_eastl__basic_string_char_eastl__allocator____eastl__equal_to_eastl__basic_string_char_eastl__allocator____eastl__allocator_0_ mStateNameMap;  // 0xe4
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mStateEffects;  // 0x104
        eastl::vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_ mSectionEffects;  // 0x114
        EA::Messaging::AutoHandler mAutoMessages;  // 0x124
        EA::AutoRefCount_EA__ArgScript__cIFileParser_ mFileParser;  // 0x138
        EA::AutoRefCount_EA__ArgScript__cIParser_ mParser;  // 0x13c
        EA::AutoRefCount_EA__ArgScript__cIBlockCommand_ mStateCommand;  // 0x140
        EA::AutoRefCount_EA__ArgScript__cIBlockCommand_ mTransitionCommand;  // 0x144
        eastl::basic_string_char_eastl__allocator_ mLCName;  // 0x148
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cAppStateManager) == 0x158, "SP::cAppStateManager size mismatch vs pre-release PDB");
}
