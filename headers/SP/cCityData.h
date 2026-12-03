#pragma once
#include "cSPQuaternion.h"
#include "SP/cDataSerializerGeneric.h"
#include "SP/eVehiclePurpose.h"
namespace SP { class cBuildingData; }
namespace SP { class cCity; }
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cPlanetRecord; }
namespace eastl { class basic_string_wchar_t_eastl__allocator_; }
namespace eastl { class vector_SP__cBuildingData_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cOrnamentData_eastl__sp_vector_allocator_; }
namespace eastl { class vector_SP__cWallData_eastl__sp_vector_allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/vector_SP__cBuildingData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cOrnamentData_eastl__sp_vector_allocator_.h"
#include "eastl/vector_SP__cWallData_eastl__sp_vector_allocator_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x2b85d, size=0xb4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eVehiclePurpose;
}
class cSPQuaternion;
class cSPVector3;

namespace SP {
    class cCityData
    {
    public:
        cCityData(const SP::cCityData *);
        cCityData(const SP::cCity *);
        cCityData();
        ~cCityData();
        int GetSize();
        int GetNumTurrets();
        int GetNumBuildings();
        int GetFinalIncome();
        void SetFinalIncome(int);
        float GetHappiness();
        void SetHappiness(float, SP::cPlanetRecord *);
        float GetSpiceProduction();
        const cSPVector3 * GetPosition();
        const cSPQuaternion * GetOrientation();
        SP::cBuildingData * GetBuilding(int);
        const eastl::vector_SP__cBuildingData_eastl__sp_vector_allocator_ * GetBuildings();
        const eastl::vector_SP__cOrnamentData_eastl__sp_vector_allocator_ * GetOrnaments();
        const eastl::vector_SP__cWallData_eastl__sp_vector_allocator_ * GetWalls();
        unsigned int GetWallStyle();
        bool8 GetBuildingLink(int, int);
        SP::eVehiclePurpose GetVehicleSpeciality();
        const eastl::basic_string_wchar_t_eastl__allocator_ * GetName();
        unsigned char GetTurretLocations();
        unsigned int GetCaptureID();
        float GetCapturePercent();
        void RemoveTurret();
        void SetSize(int);
        void IncSpiceProduction(float);
        void SetSpiceProduction(float);
        void SetPosition(const cSPVector3 *);
        void SetOrientation(const cSPQuaternion *);
        void SetVehicleSpeciality(SP::eVehiclePurpose);
        void SetName(const eastl::basic_string_wchar_t_eastl__allocator_ *);
        void SetCaptureID(unsigned int);
        void SetCapturePercent(float);
        void Update(const SP::cCity *, SP::cPlanetRecord *);
        void Verify(const SP::cCity *);
        void SetWallStyle(unsigned int);
        void ReduceSize(int);
        static SP::cDataSerializerGeneric smDataSerializerListcCityData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        cSPVector3 mInitialPos;  // 0x0
        float mInitialHeight;  // 0xc
        bool8 mUnderWaterInitially;  // 0x10
    private:
        cSPVector3 mPosition;  // 0x14
        cSPQuaternion mOrientation;  // 0x20
        float mSpiceProduction;  // 0x30
        int mMaxSize;  // 0x34
        int mSize;  // 0x38
        unsigned char mTurretLocations;  // 0x3c
        int mFinalIncome;  // 0x40
        float mHappiness;  // 0x44
        SP::eVehiclePurpose mVehicleSpecialty;  // 0x48
        unsigned int mCaptureID;  // 0x4c
        float mCapturePercent;  // 0x50
        eastl::basic_string_wchar_t_eastl__allocator_ mName;  // 0x54
        unsigned short maabBuildingLinks[14];  // 0x64  (was [28] in PDB dump: dim was bytes, sizeof(unsigned short)=2)
        eastl::vector_SP__cBuildingData_eastl__sp_vector_allocator_ mBuilding;  // 0x80
        eastl::vector_SP__cOrnamentData_eastl__sp_vector_allocator_ mOrnament;  // 0x90
        eastl::vector_SP__cWallData_eastl__sp_vector_allocator_ mWall;  // 0xa0
        unsigned int mWallStyle;  // 0xb0
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cCityData) == 0xb4, "SP::cCityData size mismatch vs pre-release PDB");
}
