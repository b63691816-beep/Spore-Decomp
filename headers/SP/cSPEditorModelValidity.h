#pragma once
#include "cSPBoundingBox.h"
namespace EA { namespace ResourceMan { class Key; }}
namespace SP { class cEditorResource; }
namespace SP { class cPropertyList; }
namespace SP { class cSerializedEditorBlock; }
namespace eastl { class bitset_128_; }
namespace eastl { class vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_; }
#include "eastl/bitset_128_.h"
#include "eastl/vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x34af8, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorModelValidity
    {
    public:
        enum eValidityTests {
            kValidityTooComplex = 0,
            kValidityOverBudget = 1,
            kValidityIncomplete = 2,
            kValidityUnloadableTextures = 3,
            kValidityInvalidName = 4,
            kValidityInvalidParts = 5,
            kValidityInvalidParents = 6,
            kValidityInvalidScales = 7,
            kValidityOutOfBounds = 8,
            kValidityTooSmall = 9,
            kValidityNoMouth = 10,
            kValidityNotPainted = 11,
            kValidityStatsOutOfRange = 12,
            kValidityHasFloatingParts = 13,
            kValidityUnloadableBlocks = 14,
            kValidityInvalidSymmetry = 15,
            kValidityMissingPacks = 16,
            kValidityHasZeroBlocks = 17,
            kValidityInvalidPaint = 18,
            kValidityIntersectingEndEffectors = 19,
            kValidityBlankName = 20,
            kValidityBadCharacters = 21,
            kValidityTooSmallX = 22,
            kValidityTooSmallY = 23,
            kValidityTooSmallZ = 24,
            kValidityTooSmallAbsoluteZ = 25,
            kValidityFailedLoad = 26,
            kValidityInvalidLimb = 27,
            kValidityNoReason = 28,
        };
        static SP::cSPEditorModelValidity::eValidityTests GetBestReason(eastl::bitset_128_, eastl::bitset_128_);
        static unsigned int GetHintForReason(SP::cSPEditorModelValidity::eValidityTests);
        static bool8 IsValid(eastl::bitset_128_, eastl::bitset_128_);
        static eastl::bitset_128_ CalculateValidity(SP::cEditorResource *, eastl::bitset_128_, bool8);
        static bool8 IsKeyValid(const EA::ResourceMan::Key *, eastl::bitset_128_);
        static bool8 TestUnloadableParts(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestUnloadablePaint(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestIsComplete(SP::cEditorResource *, int, eastl::bitset_128_ *);
        static bool8 TestName(const wchar_t *, eastl::bitset_128_ *);
        static bool8 TestPartPalette(SP::cEditorResource *, unsigned int, eastl::bitset_128_ *);
        static bool8 TestPaintPalette(SP::cEditorResource *, unsigned int, eastl::bitset_128_ *);
        static bool8 TestComplexity(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestBudget(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestParents(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestSymmetry(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestScales(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestBounds(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestSize(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestVehicleStatsInRange(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestFloatingParts(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestMissingPacks(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestIntersectingEndEffectors(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 TestLimbs(SP::cEditorResource *, eastl::bitset_128_ *);
        static bool8 GetListOfUnknownPartsAndPaints(const EA::ResourceMan::Key *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *, eastl::vector_EA__ResourceMan__Key_eastl__sp_vector_allocator_ *);
        static bool8 IsLegalChar(wchar_t);
    private:
        static void GetBoundingBox(const SP::cSerializedEditorBlock *, SP::cPropertyList *, cSPBoundingBox *, const SP::cSerializedEditorBlock *);
    };

    static_assert(sizeof(cSPEditorModelValidity) == 0x1, "SP::cSPEditorModelValidity size mismatch vs pre-release PDB");
}
