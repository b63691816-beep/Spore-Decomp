#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/Audio/cPlayerCityMusicConfig.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { namespace Audio { class cPlayerCityMusic; }}
#include "EA/Messaging/IHandler.h"
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicLoadSave_.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicNoteEditor_.h"
#include "EA/AutoRefCount_SP__Audio__cPlayerCityMusic_.h"
#include "EA/AutoRefCount_SP__Audio__cWindowPulse_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0x10dcf, size=0xec
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cPlayerCityMusicConfig;
    }
}

namespace SP {
    namespace Audio {
        class cCityMusicEditor : public EA::UTFWin::IWinProc, public EA::Messaging::IHandler, private EA::RefCountVTemplate_int_
        {
        public:
            cCityMusicEditor(const SP::Audio::cCityMusicEditor *);
            cCityMusicEditor();
            virtual ~cCityMusicEditor();
            bool8 Init();
            void Shutdown();
            void SetMusic(SP::Audio::cPlayerCityMusic *);
            void SetVisibility(bool8);
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            virtual bool8 HandleMessage(unsigned int, void *);
        private:
            void ReloadConfig();
            void ReloadLayout();
            void Redraw();
            void Update();
            void Save();
            void Load();
            static void ReloadLayoutCallback(void *, cSPUILayout *, bool8);
            SP::Audio::cPlayerCityMusicConfig mConfig;  // 0x10
            EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ mpMusic;  // 0xc8
            EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0xcc
            EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_ mpNoteEditor;  // 0xd0
            eastl::vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ mVuMeterPulses;  // 0xd4
            EA::AutoRefCount_SP__Audio__cCityMusicLoadSave_ mpLoadSave;  // 0xe4
            unsigned int mEventMask;  // 0xe8
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicEditor) == 0xec, "SP::Audio::cCityMusicEditor size mismatch vs pre-release PDB");
    }
}
