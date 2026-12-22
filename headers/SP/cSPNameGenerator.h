#pragma once
#include "eastl/map_eastl__pair_wchar_t_wchar_t__SP__cSPNameGenerator__chainData_eastl__less_eastl__pair_w_471241cd.h"
#include "SP/cSPNameGenerator_chainData.h"
#include "eastl/vector_wchar_t_eastl__sp_vector_allocator_.h"
#include "eastl/vector_float_eastl__sp_vector_allocator_.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cPropertyList; }
namespace eastl { class map_eastl__basic_string_wchar_t_eastl__allocator__int_eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_; }
namespace eastl { class set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_; }
namespace eastl { class vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_; }
#include "eastl/basic_string_wchar_t_eastl__allocator_.h"
#include "eastl/less_eastl__basic_string_wchar_t_eastl__allocator___.h"
#include "eastl/less_wchar_t_.h"
#include "eastl/map_eastl__basic_string_wchar_t_eastl__allocator__int_eastl__less_eastl__basic_string_wcha_714d547f.h"
#include "eastl/set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t__de0ef7d3.h"
#include "eastl/set_wchar_t_eastl__less_wchar_t__eastl__allocator_.h"
#include "eastl/vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x1f0d8, size=0x370
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPNameGenerator
    {
    public:
        class nameGenerationData
        {
        public:
            nameGenerationData(const SP::cSPNameGenerator::nameGenerationData *);
            nameGenerationData();
            int minNameLength;  // 0x0
            int maxNameLength;  // 0x4
            eastl::map_eastl__pair_wchar_t_wchar_t__SP__cSPNameGenerator__chainData_eastl__less_eastl__pair_wchar_t_wchar_t____eastl__allocator_ chains;  // 0x8
            ~nameGenerationData();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        typedef SP::cSPNameGenerator_chainData chainData;
        enum Name_Type {
            kStar = 2091583052,
            kBlackHole = -558704317,
            kPlanet = 132198666,
            kCreature = 1370126011,
            kTribe = 90088592,
            kCity = 1492435537,
            kVehicle = -1172318804,
            kBuilding = 64938260,
        };
        cSPNameGenerator(const SP::cSPNameGenerator *);
        cSPNameGenerator();
        ~cSPNameGenerator();
        void Init();
        void Shutdown();
        eastl::basic_string_wchar_t_eastl__allocator_ GetName(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, bool8);
        eastl::basic_string_wchar_t_eastl__allocator_ GetName(SP::cSPNameGenerator::Name_Type);
        void SwapNameCount(eastl::map_eastl__basic_string_wchar_t_eastl__allocator__int_eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ *);
        void DumpStatistics();
    private:
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mPlanetNames;  // 0x0
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mStarNames;  // 0x10
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mBlackHoleNames;  // 0x20
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mCreatureNames;  // 0x30
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mTribeNames;  // 0x40
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mCityNames;  // 0x50
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mVehicleNames;  // 0x60
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mBuildingNames;  // 0x70
        static const int kWordGroupCount;  // static const/member (value not captured)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mPlanetNameCompounds[3];  // 0x80  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mStarNameCompounds[3];  // 0xb0  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mTribeNameCompounds[3];  // 0xe0  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mCityNameCompounds[3];  // 0x110  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mCreatureNameCompounds[3];  // 0x140  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mVehicleNameCompounds[3];  // 0x170  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mBuildingNameCompounds[3];  // 0x1a0  (was [48] in PDB dump: dim was bytes, sizeof(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_)=16)
        bool8 mCreateRandomNames;  // 0x1d0
        SP::cSPNameGenerator::nameGenerationData mStarNameGenerationData;  // 0x1d4
        SP::cSPNameGenerator::nameGenerationData mPlanetNameGenerationData;  // 0x1f8
        SP::cSPNameGenerator::nameGenerationData mBlackHoleNameGenerationData;  // 0x21c
        SP::cSPNameGenerator::nameGenerationData mCreatureNameGenerationData;  // 0x240
        SP::cSPNameGenerator::nameGenerationData mTribeNameGenerationData;  // 0x264
        SP::cSPNameGenerator::nameGenerationData mCityNameGenerationData;  // 0x288
        SP::cSPNameGenerator::nameGenerationData mVehicleNameGenerationData;  // 0x2ac
        SP::cSPNameGenerator::nameGenerationData mBuildingNameGenerationData;  // 0x2d0
        eastl::set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ mExcludedStrings;  // 0x2f4
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mExcludedSubStrings;  // 0x310
        bool8 mUsingBasicPlanetNames;  // 0x320
        bool8 mUsingBasicStarNames;  // 0x321
        bool8 mUsingBasicBlackHoleNames;  // 0x322
        bool8 mUsingBasicCreatureNames;  // 0x323
        bool8 mUsingBasicTribeNames;  // 0x324
        bool8 mUsingBasicCityNames;  // 0x325
        bool8 mUsingBasicVehicleNames;  // 0x326
        bool8 mUsingBasicBuildingNames;  // 0x327
        eastl::map_eastl__basic_string_wchar_t_eastl__allocator__int_eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ mNamesUsed;  // 0x328
        eastl::set_wchar_t_eastl__less_wchar_t__eastl__allocator_ mExactlyOneOf;  // 0x344
        eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ mDuplicateSuffixes;  // 0x360
        void CompileLetterChains(const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, SP::cSPNameGenerator::nameGenerationData *);
        eastl::basic_string_wchar_t_eastl__allocator_ CreateRandomName(SP::cSPNameGenerator::nameGenerationData *, const eastl::set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ *, const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, bool8);
        bool8 LoadLexicon(SP::cPropertyList *, unsigned int, eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, bool8);
        void LoadFileForLexicon(const EA::ResourceMan::Key *, eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, bool8);
        void LoadCompoundWordLists(SP::cPropertyList *, unsigned int, unsigned int, unsigned int, eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *);
        eastl::basic_string_wchar_t_eastl__allocator_ CreateRandomCompoundName(eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, const eastl::set_eastl__basic_string_wchar_t_eastl__allocator__eastl__less_eastl__basic_string_wchar_t_eastl__allocator____eastl__allocator_ *, const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, const eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *, bool8);
        void LoadFallbackNames(SP::cPropertyList *, unsigned int, eastl::vector_eastl__basic_string_wchar_t_eastl__allocator__eastl__sp_vector_allocator_ *);
    public:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPNameGenerator) == 0x370, "SP::cSPNameGenerator size mismatch vs pre-release PDB");
}
