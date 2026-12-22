#pragma once
#include "SP/Audio/cPlayerCityMusicConfig.h"
namespace SP { namespace Audio { class cPlayerCityMusic; }}
#include "EA/Messaging/IHandler.h"
#include "EA/AutoRefCount_SP__Audio__cCityMusicNoteEditor_.h"
#include "EA/AutoRefCount_SP__Audio__cPlayerCityMusic_.h"
#include "EA/AutoRefCount_SP__Audio__cWindowPulse_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0xf627, size=0xe4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    namespace Audio {
        class cPlayerCityMusicConfig;
    }
}

namespace SP {
    namespace Audio {
        class cCityMusicViewer : public EA::Messaging::IHandler, public EA::RefCountVTemplate_int_
        {
        public:
            cCityMusicViewer(const SP::Audio::cCityMusicViewer *);
            cCityMusicViewer();
            virtual ~cCityMusicViewer();
            bool8 Init(cSPUILayout *);
            void Shutdown();
            void Update();
            void SetMusic(SP::Audio::cPlayerCityMusic *);
            void Redraw();
            void SetVisibility(bool8);
            virtual bool8 HandleMessage(unsigned int, void *);
        private:
            void ReloadConfig();
            void ReloadLayout();
            static void ReloadLayoutCallback(void *, cSPUILayout *, bool8);
            SP::Audio::cPlayerCityMusicConfig mConfig;  // 0xc
            EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ mpMusic;  // 0xc4
            EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0xc8
            EA::AutoRefCount_SP__Audio__cCityMusicNoteEditor_ mpNoteEditor;  // 0xcc
            eastl::vector_EA__AutoRefCount_SP__Audio__cWindowPulse__SP__SP_STL_Sound_ mVuMeterPulses;  // 0xd0
            bool8 mbVisible;  // 0xe0
        public:
            // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicViewer) == 0xe4, "SP::Audio::cCityMusicViewer size mismatch vs pre-release PDB");
    }
}
