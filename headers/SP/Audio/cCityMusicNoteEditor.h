#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/Stopwatch.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { namespace Audio { class cPlayerCityMusic; }}
#include "EA/UTFWin/IWinProc.h"
#include "EA/AutoRefCount_SP__Audio__cPlayerCityMusic_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/Point2DT_float_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/vector_EA__AutoRefCount_cSPUILayout__SP__SP_STL_Sound_.h"
// Generated from App1.pdb TPI stream - type_index=0xf576, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}
namespace SP {
    namespace Audio {
        class cPlayerCityMusicConfig;
    }
}

namespace SP {
    namespace Audio {
        class cCityMusicNoteEditor : public EA::UTFWin::IWinProc, private EA::RefCountVTemplate_int_
        {
        public:
            cCityMusicNoteEditor(const SP::Audio::cCityMusicNoteEditor *);
            cCityMusicNoteEditor(const SP::Audio::cPlayerCityMusicConfig *);
            virtual ~cCityMusicNoteEditor();
            bool8 Init(cSPUILayout *, bool8);
            void Shutdown();
            void SetMusic(SP::Audio::cPlayerCityMusic *);
            void ReloadConfig();
            virtual int AddRef();
            virtual int Release();
            virtual void * AsInterface(EA::COM::InterfaceId);
            virtual int GetPriority();
            virtual unsigned int GetEventMask();
            virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
            void RedrawMelody();
            void Update();
            void LoopMelody(bool8);
            static const unsigned int kNumNoteLayers;  // static const/member (value not captured)
        private:
            void RedrawNoteDuration(unsigned int, float);
            void SetActiveNoteId(unsigned int);
            void SetTempo(unsigned int);
            const SP::Audio::cPlayerCityMusicConfig * mConfig;  // 0xc
            EA::AutoRefCount_SP__Audio__cPlayerCityMusic_ mpMusic;  // 0x10
            EA::AutoRefCount_cSPUILayout_ mpLayout;  // 0x14
            eastl::vector_EA__AutoRefCount_cSPUILayout__SP__SP_STL_Sound_ mNoteLayouts[3];  // 0x18  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_EA__AutoRefCount_cSPUILayout__SP__SP_STL_Sound_)=16)
            bool8 mbIsEditable;  // 0x48
            unsigned int mActiveNoteId;  // 0x4c
            unsigned int mTempo;  // 0x50
            int mnLoopCount;  // 0x54
            EA::RectT_float_ mMaxOutlineArea;  // 0x58
            float mfHorizOffset;  // 0x68
            float mfVertOffset;  // 0x6c
            float mfHorizCenterOffset;  // 0x70
            float mfNoteWidth;  // 0x74
            float mfNoteHeight;  // 0x78
            float mfPitchHeight;  // 0x7c
            unsigned int mMovingNoteId;  // 0x80
            bool8 mbPlayOnNoteMove;  // 0x84
            EA::Point2DT_float_ mMoveOffset;  // 0x88
            unsigned int mInitialNote;  // 0x90
            unsigned int mInitialPitch;  // 0x94
            float mfInitialDuration;  // 0x98
            float mfLastDuration;  // 0x9c
            EA::Stopwatch mMouseWheelTimer;  // 0xa0
        public:
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };

        static_assert(sizeof(cCityMusicNoteEditor) == 0xb8, "SP::Audio::cCityMusicNoteEditor size mismatch vs pre-release PDB");
    }
}
