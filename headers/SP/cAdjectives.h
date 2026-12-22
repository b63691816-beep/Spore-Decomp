#pragma once
#include "SP/eAdjectiveResult.h"
#include "SP/cDataSerializerGeneric.h"
#include "EA/ResourceMan/Key.h"
namespace SP { class cIObjectDatabaseIStream; }
namespace SP { class cIObjectDatabaseOStream; }
namespace SP { class cString; }
#include "SP/cGonzagoSubsystem.h"
#include "EA/AutoRefCount_SP__cAdjectiveThumbnailManager_.h"
#include "eastl/vector_eastl__vector_unsigned_int_eastl__sp_vector_allocator__eastl__sp_vector_allocator_.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x25a1b, size=0x3c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace ResourceMan {
        class Key;
    }
}

namespace SP {
    class cAdjectives : public SP::cGonzagoSubsystem
    {
    public:
        enum tAdjectiveDecider {
            kCellBegin = 0,
            kCellLevel3 = 1,
            kCellExit = 2,
            kCreatureLevel1 = 3,
            kCreatureLevel2 = 4,
            kCreatureLevel3 = 5,
            kCreatureExit = 6,
            kTribeReach5 = 7,
            kTribeReach10 = 8,
            kTribeExit = 9,
            kCivCapture1 = 10,
            kCivCapture4 = 11,
            kCivCapture6 = 12,
            kCivExit = 13,
            kSpace1 = 14,
            kSpace2 = 15,
            kSpace3 = 16,
            kNumDeciders = 17,
        };
        cAdjectives(const SP::cAdjectives *);
        cAdjectives();
        virtual ~cAdjectives();
        virtual bool8 Write(SP::cIObjectDatabaseOStream *);
        virtual bool8 Read(SP::cIObjectDatabaseIStream *);
        static SP::cDataSerializerGeneric smDataSerializerListAdjectives_ReadWrite[0];  // static const/member (value not captured)
        virtual void InitGonzagoSubsystem();
        virtual void ShutdownGonzagoSubsystem();
        virtual const wchar_t * GetGonzagoSubsystemName();
        bool8 GetAdjectives(SP::cAdjectives::tAdjectiveDecider, unsigned int, SP::cString *);
        void CalculateAdjectives(unsigned int, unsigned int, bool8);
        void CalculateAdjectives(SP::cAdjectives::tAdjectiveDecider, const EA::ResourceMan::Key *);
        void UpdateThumbnail(unsigned int);
        void UpdateThumbnail(unsigned int, const EA::ResourceMan::Key *);
        bool8 ThumbnailExists(unsigned int, unsigned int);
        SP::eAdjectiveResult GetAdjectiveOpinion(SP::cAdjectives::tAdjectiveDecider);
        void Reset();
    private:
        eastl::vector_eastl__vector_unsigned_int_eastl__sp_vector_allocator__eastl__sp_vector_allocator_ mAchievedAdjectiveIndexes;  // 0x1c
        EA::ResourceMan::Key mLatestThumbnailKey;  // 0x2c
        EA::AutoRefCount_SP__cAdjectiveThumbnailManager_ mThumbnailManager;  // 0x38
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAdjectives) == 0x3c, "SP::cAdjectives size mismatch vs pre-release PDB");
}
