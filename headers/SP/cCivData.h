#pragma once
#include "SP/eModelType.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cBuildingData; }
namespace SP { class cCityData; }
namespace SP { class cCivilization; }
namespace SP { class cCultureSet; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cVehicleData; }
namespace eastl { class vector_SP__cCityData___eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cVehicleData___eastl__sp_vector_allocator_; }
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cCityData___eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cVehicleData___eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x279c7, size=0x44
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cCivData
    {
    public:
        cCivData(const SP::cCivData *);
        cCivData(float);
        cCivData(const SP::cCivilization *, eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ *, eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ *);
        cCivData(const SP::cCivilization *);
        cCivData();
        ~cCivData();
        const eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ * GetVehicles() const;
        eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ * GetVehicles();
        const eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ * GetCities();
        SP::cCityData * GetCity(int);
        const SP::cCityData * GetCity(int) const;
        unsigned int GetNumCities();
        float GetWealth();
        unsigned int GetPoliticalID();
        unsigned int GetColorID();
        int GetDefenseRating();
        void IncWealth(float);
        void SetWealth(float);
        void SetPoliticalID(unsigned int);
        void EraseCity(int);
        void TransferOwnershipOfCity(int, SP::cCivData *);
        void EraseVehicle(SP::cVehicleData *);
        void SetColorID(unsigned int);
        void AddCity(SP::cCityData *);
        void AddVehicle(SP::cVehicleData *);
        void SetCultureSetFromModelKeys(SP::cCultureSet *);
        void SetModelKeysFromCultureSet(SP::cCultureSet *);
        void SetModelKey(SP::eModelType, const EA::ResourceMan::Key *);
        const EA::ResourceMan::Key * GetResourceKey(const SP::cBuildingData *);
        void Shutdown();
        static SP::cDataSerializerGeneric smDataSerializerListcCivData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ mModelKeys;  // 0x0
    private:
        unsigned int mPoliticalID;  // 0x10
        unsigned int mColorID;  // 0x14
        float mWealth;  // 0x18
        int mNumTurrets;  // 0x1c
        int mNumBuildings;  // 0x20
        eastl::vector_SP__cVehicleData___eastl__sp_vector_allocator_ mVehicles;  // 0x24
        eastl::vector_SP__cCityData___eastl__sp_vector_allocator_ mCities;  // 0x34
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCivData) == 0x44, "SP::cCivData size mismatch vs pre-release PDB");
}
