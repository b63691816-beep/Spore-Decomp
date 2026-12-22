#pragma once
#include "cSPVector2.h"
#include "EA/COM/InterfaceId.h"
namespace EA { namespace UTFWin { class IWindow; }}
namespace EA { namespace UTFWin { class Message; }}
namespace SP { class cCity; }
namespace SP { class cCommodityNode; }
namespace SP { class cSpatialObject; }
#include "SP/cSPUIMeter.h"
#include "EA/AutoRefCount_SP__cCity_.h"
#include "EA/AutoRefCount_SP__cCommodityNode_.h"
// Generated from App1.pdb TPI stream - type_index=0x13d25, size=0x48
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cPlanetRecord;
}
namespace SP {
    class cStarRecord;
}
class cSPVector2;

namespace SP {
    class cSPUILoyaltyMeter : public SP::cSPUIMeter
    {
    public:
        enum eLoyaltyTypes {
            eLoyaltyCapture = 0,
            eLoyaltyConvert = 1,
            eLoyaltyBuy = 2,
            eLoyaltyHarvester = 3,
        };
        enum eConstants {
            eBaseBar = 81012929,
            eConvertBar = 81011658,
            eArrowsBar = 81185089,
            eMilitarySymbol = 81184640,
            eReligiousSymbol = 81184654,
            eEconomicSymbol = 81870015,
            eHarvesterSymbol = 85077074,
            eMarkerSymbol = 81186169,
        };
        static const unsigned int kLoyaltyMeterWinRootID;  // static const/member (value not captured)
        static const unsigned int kLoyaltyMeterIconID;  // static const/member (value not captured)
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        cSPUILoyaltyMeter(const SP::cSPUILoyaltyMeter *);
        cSPUILoyaltyMeter(SP::cSPUILoyaltyMeter::eLoyaltyTypes, unsigned int, unsigned int, const wchar_t *);
        virtual ~cSPUILoyaltyMeter();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 DoMessage(EA::UTFWin::IWindow *, const EA::UTFWin::Message *);
        virtual unsigned int GetEventMask();
        void SetCity(SP::cCity *);
        void SetCommodityNode(SP::cCommodityNode *);
        void SetSpatialObject(SP::cSpatialObject *);
        void SetStarRecord(SP::cStarRecord *);
        void SetPlanetRecord(SP::cPlanetRecord *);
        void SetPercentageOverride(int);
        void SetPositionOverride(cSPVector2);
        void SetCaptureIDOverride(unsigned int);
        void PullToFront();
    private:
        virtual void UpdateMeter();
        virtual void UpdatePosition();
        int mPercentageOverride;  // 0x20
        SP::cStarRecord * mStarRecord;  // 0x24
        SP::cPlanetRecord * mPlanetRecord;  // 0x28
        EA::AutoRefCount_SP__cCity_ mCity;  // 0x2c
        EA::AutoRefCount_SP__cCommodityNode_ mCommodityNode;  // 0x30
        SP::cSPUILoyaltyMeter::eLoyaltyTypes mLoyalty;  // 0x34
        bool8 mUsePositionOverride;  // 0x38
        cSPVector2 mPositionOverride;  // 0x3c
        unsigned int mCaptureIDOverride;  // 0x44
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPUILoyaltyMeter) == 0x48, "SP::cSPUILoyaltyMeter size mismatch vs pre-release PDB");
}
