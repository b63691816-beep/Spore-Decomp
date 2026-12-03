#pragma once
#include "SP/eGameMode.h"
#include "EA/COM/InterfaceId.h"
#include "EA/Messaging/AutoHandler.h"
namespace SP { class cIApp; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
#include "EA/Messaging/IHandlerRC.h"
#include "SP/cGonzagoSubsystem.h"
#include "SP/cIModeStrategy.h"
#include "EA/AutoRefCount_SP__cSpatialObject_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x256e6, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}
namespace SP {
    class cGameEditDisplayStrategy;
}
namespace SP {
    class cGameEditInputStrategy;
}

namespace SP {
    class cGameEditModeStrategy : public SP::cIModeStrategy, public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem
    {
    private:
        SP::cGameEditInputStrategy * mpInputStrategy;  // 0x24
        SP::cGameEditDisplayStrategy * mpDisplayStrategy;  // 0x28
        static SP::cGameEditModeStrategy * sInstance;  // static const/member (value not captured)
    public:
        cGameEditModeStrategy(const SP::cGameEditModeStrategy *);
        cGameEditModeStrategy();
        virtual ~cGameEditModeStrategy();
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual void PreGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void PostGameModeTransition(SP::eGameMode, SP::eGameMode);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        void NotifyPlanetLoaded();
        static bool8 LoadScenario(unsigned int, bool8);
        static bool8 SaveScenario(const wchar_t *);
        static const eastl::basic_string_wchar_t_eastl__allocator_ * GetLastLoadedScenario();
        static void SetLastLoadedScenario(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        static unsigned int GetStartLocationIndex();
        static void SetStartLocationIndex(unsigned int);
        static SP::cGameEditModeStrategy * Instance();
        virtual bool8 Activate();
        virtual void Deactivate();
        virtual bool8 PreInit();
        virtual bool8 Init(SP::cIApp *);
        virtual bool8 Shutdown();
        virtual void HandleSimulationUpdate(float, float);
        virtual void OnFocusChange(bool8);
        virtual bool8 OnKeyDown(unsigned int, unsigned int);
        virtual bool8 OnKeyUp(unsigned int, unsigned int);
        virtual bool8 OnMouseDown(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseUp(unsigned int, float, float, unsigned int);
        virtual bool8 OnMouseMove(float, float, unsigned int);
        virtual bool8 OnMouseWheel(int, float, float, unsigned int);
        SP::cGameEditInputStrategy * GetInputStrategy();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int Release();
        virtual int AddRef();
        EA::Messaging::AutoHandler mMessageRegistration;  // 0x2c
        eastl::vector_EA__AutoRefCount_SP__cSpatialObject__eastl__sp_vector_allocator_ mSelectableMembers;  // 0x40
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGameEditModeStrategy) == 0x50, "SP::cGameEditModeStrategy size mismatch vs pre-release PDB");
}
