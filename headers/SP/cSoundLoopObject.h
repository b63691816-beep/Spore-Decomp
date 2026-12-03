#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGameData.h"
#include "SP/cSpatialObject.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x155a8, size=0xc0
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

class cSPVector3;

namespace SP {
    class cSoundLoopObject : public SP::cGameData, public SP::cSpatialObject
    {
    public:
        enum eLoop {
            kNoLoop = 0,
            kRaidLoop = 1,
            kRecruitLoop = 2,
            kAttackLoop = 3,
            kPartyLoop = 4,
            kNPCAttackLoop = 5,
            kNPCRaidLoop = 6,
            kNPCRecruitLoop = 7,
        };
        cSoundLoopObject(const SP::cSoundLoopObject *);
        cSoundLoopObject();
        virtual ~cSoundLoopObject();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual EA::COM::InterfaceId GetIID();
        virtual int AddRef();
        virtual int Release();
        virtual void SetSoundPosition(cSPVector3 *);
        virtual const cSPVector3 * GetSoundPosition();
        virtual SP::cSoundLoopObject::eLoop GetLoop();
        static SP::cDataSerializerGeneric smDataSerializerList1[0];  // static const/member (value not captured)
        virtual void Shutdown();
        void Init(SP::cSoundLoopObject::eLoop);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
    private:
        SP::cSoundLoopObject::eLoop mLoopType;  // 0xb0
        cSPVector3 mSoundPosition;  // 0xb4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSoundLoopObject) == 0xc0, "SP::cSoundLoopObject size mismatch vs pre-release PDB");
}
