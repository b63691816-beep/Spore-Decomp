#pragma once
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x193bf, size=0x38
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPUIAnimator;

namespace SP {
    class cSPUINewProgressBar : public EA::RefCountTemplate_int_
    {
    public:
        static const int MAX_LEVELS;  // static const/member (value not captured)
        cSPUINewProgressBar(const SP::cSPUINewProgressBar *);
        cSPUINewProgressBar(cSPUILayout *, const unsigned int *);
        virtual ~cSPUINewProgressBar();
        void Init();
        void Shutdown();
        void SetPercentage(float, int, int);
        float GetCachedProgress();
    private:
        void UpdateLevelWindows(EA::UTFWin::IWindow *, float, float, float);
        EA::AutoRefCount_cSPUILayout_ mGlobalUILayout;  // 0x8
        EA::AutoRefCount_SP__cPropertyList_ mTuningProps;  // 0xc
        cSPUIAnimator * mpAnimator;  // 0x10
        unsigned int mNumFramesPerLevel[5];  // 0x14  (was [20] in PDB dump: dim was bytes, sizeof(unsigned int)=4)
        float mfCachedProgress;  // 0x28
        unsigned int mCachedLevel;  // 0x2c
        unsigned int mCachedFrame;  // 0x30
        int mCachedIntProgress;  // 0x34
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUINewProgressBar) == 0x38, "SP::cSPUINewProgressBar size mismatch vs pre-release PDB");
}
