#pragma once
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace EA { namespace Swarm { class cTransform; }}
namespace SP { class cSPEditorBlock; }
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "eastl/equal_to_unsigned_int_.h"
#include "eastl/hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__hash_unsigned_int_ded60dbd.h"
#include "eastl/hash_unsigned_int_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x36601, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cSPEditorEffects : public EA::RefCountVTemplate_int_
    {
    public:
        enum eEditorEffectStyle {
            kOneShot = 0,
            kPersistent = 1,
        };
        enum eEditorEffectID {
            kAddingBlock = 1429238661,
            kCloningBlock = 535139260,
            kDeletingBlock = 66174800,
            kPartSell = 66174802,
            kPartBuy = 66174811,
            kCannotAfford = 66174801,
            kModelSave = 66174803,
            kModelLoad = 66174804,
            kSymmetricSnap = 66174805,
            kSymmetricUnsnap = 66174806,
            kSnap = 66174808,
            kUnsnap = 66174809,
            kBabyBirth = 66174807,
            kTestModeWalk = 66174812,
            kObjectMoving = 66174813,
            kPinPoint = 66174814,
            kObjectGlowAndShadow = 66185968,
            kObjectGlow = 66185969,
            kSkyBox = 405950639,
            kRegionOutline = 66185971,
            kDelete = 66185972,
            kTransitionIntoEditor = 66188037,
            kPlayModeCrossFade = 66308389,
            kEnterEditorStart = 1291135010,
            kEnterEditorFinish = -1193350261,
            kLeaveEditorStart = 1822645051,
            kLeaveEditorFinish = -259202764,
            kDeletionPlane = 342383628,
            kEditorDeletionCylinder = 262057652,
            kEditorDeletionCap = -1733191034,
            kEditorPartIsIllegal = 1081005520,
            kEditorPartIsLegal = -1409877027,
        };
        cSPEditorEffects(const SP::cSPEditorEffects *);
        cSPEditorEffects();
        virtual ~cSPEditorEffects();
        virtual int AddRef();
        virtual int Release();
        void Init();
        void Shutdown();
        EA::Swarm::cIVisualEffect * CreateAndStart(unsigned int, SP::cSPEditorEffects::eEditorEffectStyle, cSPVector3 *);
        EA::Swarm::cIVisualEffect * CreateAndStart(unsigned int, SP::cSPEditorEffects::eEditorEffectStyle, cSPVector3 *, cSPMatrix3 *);
        EA::Swarm::cIVisualEffect * CreateAndStart(unsigned int, SP::cSPEditorEffects::eEditorEffectStyle, SP::cSPEditorBlock *, unsigned int);
        EA::Swarm::cIVisualEffect * CreateAndStart(unsigned int, SP::cSPEditorEffects::eEditorEffectStyle);
        EA::Swarm::cIVisualEffect * CreateAndStart(unsigned int, SP::cSPEditorEffects::eEditorEffectStyle, EA::Swarm::cTransform *, unsigned int);
        void Start(unsigned int);
        void Stop(unsigned int);
        void SetTransform(unsigned int, SP::cSPEditorBlock *);
        void SetTransform(unsigned int, EA::Swarm::cTransform *);
        void SetVisibility(unsigned int, bool8);
        void Destroy(unsigned int);
        EA::Swarm::cIVisualEffect * Get(unsigned int);
    private:
        eastl::hash_map_unsigned_int_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__hash_unsigned_int__eastl__equal_to_unsigned_int__eastl__allocator_0_ mIDToEffectMap;  // 0x8
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cSPEditorEffects) == 0x28, "SP::cSPEditorEffects size mismatch vs pre-release PDB");
}
