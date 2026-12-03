#pragma once
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "EA/COM/IUnknown32.h"
#include "EA/AutoRefCount_SP__cSPCreatureBase_.h"
#include "cSPVector3.h"
#include "cSPTransform.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0xc656, size=0x78
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
class cSPTransform;

namespace SP {
    class cTreeData : public EA::COM::IUnknown32
    {
    private:
        cSPTransform mTransform;  // 0x4
    public:
        void SetTransform(const cSPTransform *);
        void SetPosition(const cSPVector3 *);
        void SetScale(float);
        const cSPTransform * GetTransform();
        const cSPVector3 * GetPosition();
        const cSPMatrix3 * GetRotation();
        float GetScale();
        uint64 mFruit;  // 0x40
        bool8 mbAllowFruit;  // 0x48
        unsigned int mSeqId;  // 0x4c
        unsigned int mSeqIndex;  // 0x50
        unsigned int mSizeBracket;  // 0x54
        EA::ResourceMan::Key mSpeciesKey;  // 0x58
        EA::AutoRefCount_SP__cSPCreatureBase_ mpWhoIsInteractingWithMe;  // 0x64
        float mBaseRadius;  // 0x68
        float mCanopyRadius;  // 0x6c
        float mHeight;  // 0x70
        int mGridId;  // 0x74
        float GetFruitHeight();
        void GetFruitPosition(cSPVector3 *, unsigned int);
        float GetObstacleRadius();
        cTreeData(const SP::cTreeData *);
        cTreeData();
        virtual ~cTreeData();
        static SP::cDataSerializerGeneric smDataSerializerListcTreeData_ReadWrite[0];  // static const/member (value not captured)
        bool8 Write(SP::cIObjectDatabaseOStream *);
        bool8 Read(SP::cIObjectDatabaseIStream *);
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cTreeData) == 0x78, "SP::cTreeData size mismatch vs pre-release PDB");
}
