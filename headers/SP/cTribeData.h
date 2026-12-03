#pragma once
#include "SP/cDataSerializerGeneric.h"
#include "cSPVector3.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cTribe; }
// Generated from App1.pdb TPI stream - type_index=0x22a8e, size=0x18
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cTribeData
    {
    public:
        cTribeData(const SP::cTribeData *);
        cTribeData(int, int);
        cTribeData(const SP::cTribe *);
        cTribeData();
        ~cTribeData();
        unsigned int GetPoliticalID();
        const cSPVector3 * GetPosition();
        int GetPopulation();
        int GetFood();
        void SetPosition(const cSPVector3 *);
        void SetPopulation(int);
        void SetFood(int);
        static SP::cDataSerializerGeneric smDataSerializerListcTribeData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        unsigned int mPoliticalID;  // 0x0
        cSPVector3 mPosition;  // 0x4
        int mPopulation;  // 0x10
        int mFood;  // 0x14
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTribeData) == 0x18, "SP::cTribeData size mismatch vs pre-release PDB");
}
