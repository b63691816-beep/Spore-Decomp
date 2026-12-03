#pragma once
#include "EA/Stopwatch.h"
#include "SP/cPerfWarnings_cWarningInfo.h"
namespace SP { class cPropertyList; }
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "cSPColorRGB.h"
// Generated from App1.pdb TPI stream - type_index=0x4900b, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Stopwatch;
}

    #include "eastl/vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_.h"
namespace SP {
class cPerfWarnings
    {
    public:
        enum tDisplayMode {
            kDisplayNone = 0,
            kDisplayBars = 1,
            kDisplayBarsAndText = 2,
            kDisplayAll = 3,
            kMaxDisplayModes = 4,
        };
        typedef SP::cPerfWarnings_cWarningInfo cWarningInfo;
        enum __unnamed {
            kMaxWarningLevel = 4,
        };
        cPerfWarnings(const SP::cPerfWarnings *);
        cPerfWarnings();
        bool8 Init();
        bool8 Shutdown();
        void SetLimitsConfig(SP::cPropertyList *);
        void ShowWarnings();
        bool8 Active();
        int GetNumWarnings();
        void UpdateWarning(int, int, const char *);
        void UpdateWarningQuantity(int, int);
        void SetWarningInfo(int, int, bool8, const cSPColorRGB *, int, const char *);
        void SetWarningLimitInfo(int, int, int, const char *);
        SP::cPerfWarnings::tDisplayMode GetDisplayMode();
        void SetDisplayMode(SP::cPerfWarnings::tDisplayMode);
        void IncDisplayMode();
    protected:
        void UpdateFromConfigs();
        eastl::vector_SP__cPerfWarnings__cWarningInfo_eastl__sp_vector_allocator_ mWarnings;  // 0x0
        SP::cPerfWarnings::tDisplayMode mDisplayMode;  // 0x10
        int mWarningTop;  // 0x14
        int mWarningHeight;  // 0x18
        int mWarningGutter;  // 0x1c
        int mBarHeight;  // 0x20
        int mBarWidth;  // 0x24
        int mTextGutterX;  // 0x28
        int mTextGutterY;  // 0x2c
        EA::AutoRefCount_SP__cPropertyList_ mConfig;  // 0x30
        int mConfigModCount;  // 0x34
        EA::AutoRefCount_SP__cPropertyList_ mLimitsConfig;  // 0x38
        int mLimitsConfigModCount;  // 0x3c
        EA::Stopwatch mTimer;  // 0x40
        float mInvWarningDecay;  // 0x58
        bool8 mPerfShowAll;  // 0x5c
        float mPerfDisplayScale;  // 0x60
    public:
        ~cPerfWarnings();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };


    static_assert(sizeof(cPerfWarnings) == 0x68, "SP::cPerfWarnings size mismatch vs pre-release PDB");
}
