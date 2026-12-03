#pragma once
#include "EA/AutoRefCount_SP__cPropertyList_.h"
#include "EA/COM/InterfaceId.h"
#include "SP/tTerrainDistributeType.h"
namespace EA { namespace Messaging { class MessageBasic_7_; }}
namespace SP { class cPropertyList; }
#include "EA/COM/IUnknown32.h"
#include "EA/Messaging/MessageBasic_7_.h"
#include "EA/RectT_float_.h"
#include "EA/RefCountTemplate_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x2cfdb, size=0x278
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cTerrainDistributeInfo : public EA::COM::IUnknown32, public EA::RefCountTemplate_int_
    {
    public:
        class cTypeInfo
        {
        public:
            EA::AutoRefCount_SP__cPropertyList_ mProps;  // 0x0
            float mMinEmitMap;  // 0x4
            float mMaxEmitMap;  // 0x8
            float mSpriteScale;  // 0xc
            uint64 mResourceIDs[40];  // 0x10
            cTypeInfo(const SP::cTerrainDistributeInfo::cTypeInfo *);
            cTypeInfo();
            ~cTypeInfo();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kMaxResourceIDs = 5,
        };
        SP::cTerrainDistributeInfo::cTypeInfo mTypeInfo[504];  // 0x10
        unsigned short * mTypeMapData;  // 0x208
        int mTypeMapSize;  // 0x20c
        int mTypeMapModCount;  // 0x210
        EA::RectT_float_ mTypeMapDirtyFaces[96];  // 0x214
        cTerrainDistributeInfo(const SP::cTerrainDistributeInfo *);
        cTerrainDistributeInfo();
        void SetInfoFromProps(SP::tTerrainDistributeType, unsigned int, unsigned int);
        void SetInfoFromProps(SP::tTerrainDistributeType, SP::cPropertyList *);
        SP::cPropertyList * GetTerrainDistributeProps(EA::Messaging::MessageBasic_7_ *, int *);
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        void Checks();
        virtual ~cTerrainDistributeInfo();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTerrainDistributeInfo) == 0x278, "SP::cTerrainDistributeInfo size mismatch vs pre-release PDB");
}
