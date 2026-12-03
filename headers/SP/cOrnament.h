#pragma once
#include "EA/COM/ClassId.h"
#include "EA/COM/InterfaceId.h"
#include "SP/cDataSerializerGeneric.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cGameData.h"
#include "SP/cPlannerPlaceableObject.h"
#include "SP/cSpatialObject.h"
// Generated from App1.pdb TPI stream - type_index=0xe45d, size=0xc4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cOrnament : public SP::cGameData, public SP::cSpatialObject, public SP::cPlannerPlaceableObject
    {
    public:
        enum eOrnamentStyle {
            kNone = 0,
            kCivicObject = 44981159,
            kMonolith = 54902109,
            kFoodMat = 56028040,
            kFishingHotspot = 56028042,
            kAnimalPen = 1570240354,
            kEggPen = 96051310,
        };
        cOrnament(const SP::cOrnament *);
        cOrnament();
        void Init(SP::cOrnament::eOrnamentStyle, int, unsigned int);
        virtual void Shutdown();
        unsigned int GetModelID();
        SP::cOrnament::eOrnamentStyle GetStyle();
        int GetAssociatedCiv();
        virtual unsigned int GetPlaceConfirmedIconEffect();
        virtual unsigned int GetDeletedIconEffect();
        static const EA::COM::InterfaceId kIID;  // static const/member (value not captured)
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        virtual EA::COM::InterfaceId GetIID();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListcOrnament_ReadWrite[0];  // static const/member (value not captured)
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        virtual bool8 GetIsPlayerOwned();
        void SetIsVisible(bool8);
        bool8 GetIsVisible();
    protected:
        SP::cOrnament::eOrnamentStyle mStyle;  // 0xb4
        int mAssociatedCiv;  // 0xb8
        unsigned int mModelID;  // 0xbc
        bool8 mbIsVisible;  // 0xc0
    public:
        virtual ~cOrnament();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cOrnament) == 0xc4, "SP::cOrnament size mismatch vs pre-release PDB");
}
