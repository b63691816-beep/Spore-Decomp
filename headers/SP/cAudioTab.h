#pragma once
namespace EA { namespace ResourceMan { class Key; }}
namespace EA { namespace UTFWin { class IWinProc; }}
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
#include "SP/cSettingsTab.h"
// Generated from App1.pdb TPI stream - type_index=0x1d72d, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAudioTab : public SP::cSettingsTab
    {
    public:
        cAudioTab(const SP::cAudioTab *);
        cAudioTab();
        virtual ~cAudioTab();
        virtual void Init(const EA::ResourceMan::Key *, EA::UTFWin::IWinProc *, const unsigned int);
        virtual void Shutdown();
        virtual bool8 DoMessageTab(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual void RestoreSettingsFromEntry();
    private:
        unsigned int mInitialSoundQuality;  // 0x18
        float mInitialMasterVolume;  // 0x1c
        float mInitialSFXVolume;  // 0x20
        float mInitialMusicVolume;  // 0x24
        float mInitialAmbienceVolume;  // 0x28
        float mInitialVOXVolume;  // 0x2c
        float mInitialUIVolume;  // 0x30
        unsigned int mInitialSpeakerMode;  // 0x34
        bool8 mbInitialMuteAll;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAudioTab) == 0x3c, "SP::cAudioTab size mismatch vs pre-release PDB");
}
