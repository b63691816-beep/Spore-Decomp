#pragma once
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTribe; }
#include "EA/AutoRefCount_SP__cTribe_.h"
// Generated from App1.pdb TPI stream - type_index=0x1d17e, size=0x30
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class tCityAppearanceInfo
    {
    public:
        tCityAppearanceInfo(const SP::tCityAppearanceInfo *);
        tCityAppearanceInfo();
        ~tCityAppearanceInfo();
        void SetMarkerID(unsigned int);
        unsigned int GetMarkerID();
        void SetContinent(int);
        int GetContinent();
        void SetIsPlayerCity(bool8);
        bool8 GetIsPlayerCity();
        void SetIsNeutral(bool8);
        bool8 GetIsNeutral();
        void SetPersonality(int);
        int GetPersonality();
        void SetAppearanceOrder(int);
        int GetAppearanceOrder();
        void SetHasStartedToAppear(bool8);
        bool8 GetHasStartedToAppear();
        void SetIsCoastalCity(bool8);
        bool8 GetIsCoastalCity();
        void SetWallOffset(int);
        int GetWallOffset();
        void SetTribe(SP::cTribe *);
        SP::cTribe * GetTribe();
        void SetPoliticalID(unsigned int);
        unsigned int GetPoliticalID();
        void SetInstant(bool8);
        bool8 GetIsInstant();
        void SetCivColorID(int);
        int GetCivColorID();
        void SetFloraClearAreaID(unsigned int);
        unsigned int GetFloraClearAreaID();
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListCityAppearanceInfo_ReadWrite[0];  // static const/member (value not captured)
    private:
        unsigned int miMarkerID;  // 0x0
        int miContinent;  // 0x4
        bool8 mbIsPlayerCity;  // 0x8
        bool8 mbIsNeutral;  // 0x9
        int miPersonality;  // 0xc
        int miAppearanceOrder;  // 0x10
        bool8 mbHasAppeared;  // 0x14
        bool8 mbIsCoastalCity;  // 0x15
        int miWallOffset;  // 0x18
        EA::AutoRefCount_SP__cTribe_ mpTribe;  // 0x1c
        unsigned int mPoliticalID;  // 0x20
        bool8 mbInstant;  // 0x24
        int miCivColorID;  // 0x28
        unsigned int miFloraClearAreaID;  // 0x2c
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(tCityAppearanceInfo) == 0x30, "SP::tCityAppearanceInfo size mismatch vs pre-release PDB");
}
