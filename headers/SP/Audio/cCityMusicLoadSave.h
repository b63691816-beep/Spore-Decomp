#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ResourceMan/Key.h"
#include "SP/cRenderTargetRectID.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { namespace Audio { class cPlayerCityMusic; }}
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "SP/cSPUIAssetBrowserCallback.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicViewer_.h"
#include "EA/AutoRefCount_SP__Audio__cPlayerCityMusic_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0xfa4b, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cRenderTargetRectID;
}

namespace SP {
    namespace Audio {
        class cCityMusicLoadSave : public EA::RefCountVTemplate_int_, public SP::cSPUIAssetBrowserCallback, private EA::UTFWin::IWinProc, private EA::Messaging::IHandler
        {
        public:
            static const unsigned int kMessageCityMusicThumbnailJobDone;  // static const/member (value not captured)
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual bool8 HandleMessage(unsigned int, void *);
            virtual void OnAssetBrowserSelection(const EA::ResourceMan::Key *);
            cCityMusicLoadSave(const SP::Audio::cCityMusicLoadSave *);
            cCityMusicLoadSave();
            virtual ~cCityMusicLoadSave();
            bool8 Init();
            void Shutdown();
            void SetMusic(SP::Audio::cPlayerCityMusic *);
            void Load();
            void Save();
        private:
            bool8 LoadKey(EA::ResourceMan::Key);
            void FinishSave();
            void StartDialog(EA::UTFWin::IWindow *);
            void StopDialog(EA::UTFWin::IWindow *);
            EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ mpMusic;  // 0x14
            EA::AutoRefCount_SP__Audio__cCityMusicViewer_ mpViewer;  // 0x18
            EA::AutoRefCount_cSPUILayout_ mpThumbnailLayout;  // 0x1c
            EA::AutoRefCount_cSPUILayout_ mpSaveDialogLayout;  // 0x20
            bool8 mbWaitingForSaveDialog;  // 0x24
            bool8 mbWaitingForThumbnail;  // 0x25
            SP::cRenderTargetRectID mRectId;  // 0x28
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicLoadSave) == 0x30, "SP::Audio::cCityMusicLoadSave size mismatch vs pre-release PDB");
    }
}
