#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/COM/ClassId.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
#include "SP/ePartUnlockState.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
#include "SP/cISerializableObject.h"
// Generated from App1.pdb TPI stream - type_index=0x18d20, size=0x4c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}
namespace SP {
    enum ePartUnlockState;
}

namespace SP {
    class CellSaveGame : public SP::cISerializableObject
    {
    public:
        virtual int AddRef();
        virtual int Release();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        virtual bool8 WriteSerializableObjectCheck();
        static const EA::COM::ClassId kClassId;  // static const/member (value not captured)
        virtual EA::COM::ClassId GetClassId();
        static SP::cDataSerializerGeneric smDataSerializerListCellSaveGame[0];  // static const/member (value not captured)
        EA::ResourceMan::Key mPlayerCreatureKey;  // 0x4
        int mFoodProgression;  // 0x10
        SP::ePartUnlockState mUnlockedParts[13];  // 0x14  (was [52] in PDB dump: dim was bytes, sizeof(ePartUnlockState)=4)
        bool8 mPartCinematicPlayed;  // 0x48
        bool8 mHasGottenPartEver;  // 0x49
        CellSaveGame(const SP::CellSaveGame *);
        CellSaveGame();
        virtual ~CellSaveGame();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CellSaveGame) == 0x4c, "SP::CellSaveGame size mismatch vs pre-release PDB");
}
