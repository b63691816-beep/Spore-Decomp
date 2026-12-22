#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cStarRecord; }
namespace SP { class cTradeRouteData; }
#include "eastl/less_eastl__pair_unsigned_int_unsigned_int___.h"
#include "eastl/map_eastl__pair_unsigned_int_unsigned_int__SP__cTradeRouteData_eastl__less_eastl__pair_uns_77005763.h"
#include "eastl/pair_unsigned_int_unsigned_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0xe15e, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpaceTradeRouteManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cSpaceTradeRouteManager(const SP::cSpaceTradeRouteManager *);
        cSpaceTradeRouteManager();
        virtual ~cSpaceTradeRouteManager();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        static SP::cDataSerializerGeneric smDataSerializerListSpaceTradeRouteManager_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        bool8 SystemHasTradeRouteWithPlayer(unsigned int, unsigned int);
        void AddTradeRoute(SP::cStarRecord *, unsigned int, SP::cStarRecord *, unsigned int);
        bool8 RemoveTradeRoute(SP::cStarRecord *, SP::cStarRecord *);
        bool8 RemoveAllTradeRoutesFromSystem(SP::cStarRecord *);
        void UpdateTradeRoutes(unsigned int);
        float GetPlayerProgressOnTradeRoute(unsigned int, unsigned int);
        void ResetPlayerProgressOnTradeRoute(unsigned int, unsigned int);
        int GetNumberOfPlayerTradeRoutes(unsigned int);
        int GetNumberOfPlayerTradeRoutes(SP::cStarRecord *);
        int GetNumberOfPlayerTradeRoutes();
    private:
        bool8 SystemsHaveTradeRoute(unsigned int, unsigned int, unsigned int, unsigned int);
        void SortTradeRouteData(unsigned int *, unsigned int *, unsigned int *, unsigned int *);
        bool8 MarkRouteInDetectableRange(SP::cTradeRouteData *, cSPVector3);
        eastl::map_eastl__pair_unsigned_int_unsigned_int__SP__cTradeRouteData_eastl__less_eastl__pair_unsigned_int_unsigned_int____eastl__allocator_ mTradeRoutes;  // 0x4
        unsigned int mLastStarID;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSpaceTradeRouteManager) == 0x24, "SP::cSpaceTradeRouteManager size mismatch vs pre-release PDB");
}
