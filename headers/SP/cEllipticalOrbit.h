#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
// Generated from App1.pdb TPI stream - type_index=0xc77b, size=0x68
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cEllipticalOrbit
    {
    public:
        bool8 mNullOrbit;  // 0x0
        cSPVector3 mPlaneNormal;  // 0x4
        float mEccentricity;  // 0x10
        cSPVector3 mPerihelion;  // 0x14
        float mPeriod;  // 0x20
        void Recalc();
        float a;  // 0x24
        float a2;  // 0x28
        float b;  // 0x2c
        float b2;  // 0x30
        float c;  // 0x34
        float c2;  // 0x38
        float e2;  // 0x3c
        float area;  // 0x40
        cSPVector3 planeRelativeXAxis;  // 0x44
        cSPVector3 planeRelativeYAxis;  // 0x50
        cSPVector3 centerToFocus;  // 0x5c
        cEllipticalOrbit(const SP::cEllipticalOrbit *);
        cEllipticalOrbit();
        static SP::cDataSerializerGeneric smDataSerializerListEllipticalOrbit_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    };

    static_assert(sizeof(cEllipticalOrbit) == 0x68, "SP::cEllipticalOrbit size mismatch vs pre-release PDB");
}
