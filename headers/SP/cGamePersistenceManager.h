#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/Messaging/AutoHandler.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace SP { class cGameInfo; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/Messaging/IHandlerRC.h"
#include "EA/UTFWin/IModalWindowCallback.h"
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x8ed3, size=0x50
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Messaging {
        class AutoHandler;
    }
}

namespace SP {
    class cGamePersistenceManager : public EA::Messaging::IHandlerRC, public SP::cGonzagoSubsystem, public EA::UTFWin::IModalWindowCallback
    {
    public:
        cGamePersistenceManager(const SP::cGamePersistenceManager *);
        cGamePersistenceManager();
        virtual ~cGamePersistenceManager();
        static const wchar_t * kFilenameExtension;  // static const/member (value not captured)
        virtual int AddRef();
        virtual int Release();
        virtual void StartNewGame(const SP::cGameInfo *);
        virtual void OnModalWindowStart(EA::UTFWin::IWindow *);
        virtual void OnModalWindowEnd(EA::UTFWin::IWindow *, unsigned int);
        static SP::cDataSerializerGeneric smDataSerializerListcGamePersistenceManager_LoadSave[0];  // static const/member (value not captured)
        virtual void LoadGame(const wchar_t *);
        virtual void SaveGame(const wchar_t *, bool8);
        virtual void SaveTestGame(const wchar_t *);
        virtual void LoadTestGame(const wchar_t *);
        bool8 SaveGameSnapshot();
        bool8 LoadGameSnapshot();
        virtual void DeleteGame(const wchar_t *);
        virtual bool8 HandleMessage(unsigned int, void *);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual void PreUpdateTick(unsigned int, unsigned int);
        virtual void PostUpdateTick(unsigned int, unsigned int);
        bool8 CheckFileVersion(const wchar_t *, unsigned int *, unsigned int *);
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        void DoLoadGame();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        EA::COM::ClassId GetClassId();
    private:
        void SaveGameNouns(const wchar_t *, bool8);
        void LoadGameNouns(const wchar_t *);
        eastl::basic_string_wchar_t_eastl__allocator_ GetSaveAreaInternal();
        EA::Messaging::AutoHandler mAutoHandler;  // 0x24
        eastl::basic_string_wchar_t_eastl__allocator_ mTestDir;  // 0x38
        bool8 mUseTestArea;  // 0x48
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ mpBlurScreenEffect;  // 0x4c
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGamePersistenceManager) == 0x50, "SP::cGamePersistenceManager size mismatch vs pre-release PDB");
}
