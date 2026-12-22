#pragma once
#include "SP/eSpeciesBracket.h"
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cSPSpaceInventoryItem; }
#include "SP/cSPSpaceInventoryItem.h"
// Generated from App1.pdb TPI stream - type_index=0x23aab, size=0xac
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSpeciesProfile;
}

namespace SP {
    class cSPPlantCargoInfo : public SP::cSPSpaceInventoryItem
    {
    public:
        cSPPlantCargoInfo(const SP::cSPPlantCargoInfo *);
        cSPPlantCargoInfo();
        virtual ~cSPPlantCargoInfo();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual EA::COM::InterfaceId GetIID();
        virtual void * AsInterface(EA::COM::InterfaceId);
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual void Clone(SP::cSPSpaceInventoryItem * *);
        virtual const wchar_t * GetName();
        const EA::ResourceMan::Key * GetSpeciesID();
        SP::eSpeciesBracket GetSizeBracket();
        const SP::cSpeciesProfile * GetSpeciesProfile();
        unsigned int mModelIDLOD0;  // 0x84
        unsigned int mModelIDLOD1;  // 0x88
        unsigned int mModelIDLOD2;  // 0x8c
        unsigned int mModelIDLOD3;  // 0x90
        unsigned int mAlphaModel;  // 0x94
        float mImposterScale;  // 0x98
        float mBaseRadius;  // 0x9c
        float mCanopyRadius;  // 0xa0
        float mHeight;  // 0xa4
        static SP::cDataSerializerGeneric smDataSerializerListPlantCargoInfo_ReadWrite[0];  // static const/member (value not captured)
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
    private:
        const SP::cSpeciesProfile * mProfile;  // 0xa8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPPlantCargoInfo) == 0xa4, "SP::cSPPlantCargoInfo retail size (inferred from the base, NOT verified)");
}
