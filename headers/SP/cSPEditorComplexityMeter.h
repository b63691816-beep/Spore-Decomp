#pragma once
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_EA__UTFWin__IWindow_.h"
#include "EA/AutoRefCount_cSPUILayout_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountVTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x3ab0c, size=0x34
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorComplexityMeter : public EA::COM::IUnknown32, private EA::RefCountVTemplate_int_
    {
    public:
        enum eControlIDs {
            kWinRoot = -1,
            kWinComplexityMeter = 1393300176,
            kWinComplexityFrame = 856431781,
            kWinAnimIconComplexityMeter = 96129040,
        };
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPEditorComplexityMeter(const SP::cSPEditorComplexityMeter *);
        cSPEditorComplexityMeter();
        virtual ~cSPEditorComplexityMeter();
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        void Init(EA::UTFWin::IWindow *);
        void Shutdown();
        void Update(unsigned int);
        void SetComplexityMeterPercentage(float);
        bool8 IsAtMaxComplexity();
    private:
        EA::AutoRefCount_cSPUILayout_ mLayout;  // 0xc
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinComplexityMeter;  // 0x10
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinComplexityMeterAnimIcon;  // 0x14
        EA::AutoRefCount_EA__UTFWin__IWindow_ mWinComplexityFrame;  // 0x18
        EA::RectT_float_ mOriginalComplexityMeterArea;  // 0x1c
        float mComplexityPercent;  // 0x2c
        unsigned int mTimeCounter;  // 0x30
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorComplexityMeter) == 0x34, "SP::cSPEditorComplexityMeter size mismatch vs pre-release PDB");
}
