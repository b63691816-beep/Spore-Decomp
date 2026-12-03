#pragma once
#include "checkerlib/matrix_3x3.h"
#include "checkerlib/vector_3.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace EA { namespace Swarm { class cIVisualEffect; }}
namespace SP { class cMWModel; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/AutoRefCount_EA__Swarm__cIVisualEffect_.h"
#include "EA/AutoRefCount_SP__cMWModel_.h"
#include "EA/AutoRefCount_nSPCreatureAnim__creature_instance_data_.h"
#include "cSPVector3.h"
#include "cSPMatrix3.h"
// Generated from App1.pdb TPI stream - type_index=0x14db5, size=0xb8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace checkerlib {
    class matrix_3x3;
}
namespace checkerlib {
    class vector_3;
}

namespace nSPCreatureAnim {
    class creature_effect
    {
    public:
        enum scale_relation_t {
            SCALE_EQUAL_POS = 0,
            SCALE_EQUAL_ROT = 1,
            SCALE_UNIQUE = 2,
        };
        enum rot_relation_t {
            ROT_EQUAL_POS = 0,
            ROT_NOT_EQUAL_POS = 1,
        };
        unsigned long key;  // 0x0
        unsigned long id;  // 0x4
        unsigned long bidx;  // 0x8
        checkerlib::vector_3 local_pos;  // 0xc
        checkerlib::matrix_3x3 local_rot;  // 0x18
        bool8 allow_dupes;  // 0x3c
        bool8 event_info_valid;  // 0x3d
        unsigned long EventTypeAndFlags;  // 0x40
        unsigned long EventSourcePosFlags;  // 0x44
        unsigned long EventSourceRotFlags;  // 0x48
        unsigned long EventSourceScaleFlags;  // 0x4c
        unsigned long EventDestinationFlags;  // 0x50
        union { // overlapping PDB members (flattened union)
            long EventData0I;  // 0x54
            float EventData0F;  // 0x54
        };
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ source_pos_creature;  // 0x58
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ source_rot_creature;  // 0x5c
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ source_scale_creature;  // 0x60
        unsigned long source_pos_bidx;  // 0x64
        unsigned long source_rot_bidx;  // 0x68
        unsigned long source_scale_bidx;  // 0x6c
        checkerlib::vector_3 source_pos_random_offset;  // 0x70
        nSPCreatureAnim::creature_effect::rot_relation_t rot_relation;  // 0x7c
        nSPCreatureAnim::creature_effect::scale_relation_t scale_relation;  // 0x80
        EA::AutoRefCount_nSPCreatureAnim__creature_instance_data_ destination_creature;  // 0x84
        unsigned long destination_bidx;  // 0x88
        checkerlib::vector_3 destination_pos_random_offset;  // 0x8c
        EA::AutoRefCount_EA__Swarm__cIVisualEffect_ effect;  // 0x98
        void StopEffect();
        void KillEffect();
        EA::AutoRefCount_SP__cMWModel_ model;  // 0x9c
        void KillModel();
        unsigned long sound_id;  // 0xa0
        void StopSound();
        void KillSound();
        checkerlib::vector_3 last_sound_pos;  // 0xa4
        EA::AutoRefCount_EA__COM__IUnknown32_ unknown;  // 0xb0
        bool8 (__near_c *set_unknown_posrot)(EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *);  // 0xb4
        void KillUnknown();
        void Init(EA::COM::IUnknown32 *, bool8 (__near_c *)(EA::COM::IUnknown32 *, const cSPVector3 *, const cSPMatrix3 *), unsigned long, unsigned long);
        void Init(unsigned long, unsigned long, unsigned long);
        void Init(SP::cMWModel *, unsigned long, unsigned long);
        void Init(EA::Swarm::cIVisualEffect *, unsigned long, unsigned long);
        void Clear(bool8);
    private:
        creature_effect(const nSPCreatureAnim::creature_effect *);
        creature_effect();
        ~creature_effect();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(creature_effect) == 0xb8, "nSPCreatureAnim::creature_effect size mismatch vs pre-release PDB");
}
