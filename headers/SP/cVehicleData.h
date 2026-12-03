#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "SP/eVehicleLocomotion.h"
#include "SP/eVehiclePurpose.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cVehicle; }
// Generated from App1.pdb TPI stream - type_index=0x256bd, size=0x14
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum eVehicleLocomotion;
}
namespace SP {
    enum eVehiclePurpose;
}
class cSPVector3;

namespace SP {
    class cVehicleData
    {
    public:
        cVehicleData(const SP::cVehicleData *);
        cVehicleData(SP::cVehicle *);
        cVehicleData(const cSPVector3 *, SP::eVehicleLocomotion, SP::eVehiclePurpose);
        cVehicleData();
        ~cVehicleData();
        const cSPVector3 * GetPosition();
        SP::eVehicleLocomotion GetLocomotion();
        SP::eVehiclePurpose GetPurpose();
        void SetPosition(const cSPVector3 *);
        static SP::cDataSerializerGeneric smDataSerializerListcVehicleData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        cSPVector3 mPosition;  // 0x0
        SP::eVehicleLocomotion mLocomotion;  // 0xc
        SP::eVehiclePurpose mPurpose;  // 0x10
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cVehicleData) == 0x14, "SP::cVehicleData size mismatch vs pre-release PDB");
}
