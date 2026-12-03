#pragma once
namespace EA { namespace COM { class IUnknown32; }}
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Generated from App1.pdb TPI stream - type_index=0xd334, size=0x188
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPBehaviorTree {
    class behavior_stimuli
    {
    public:
        class stimulus
        {
        public:
            uint64 StimulusID;  // 0x0
            float Duration;  // 0x8
            union {  // 0xc, 0x20 bytes: three views of the same data (PDB dump had them flattened)
                unsigned int Ints[8];
                float Floats[8];
                void * Pointers[8];
            };
            EA::AutoRefCount_EA__COM__IUnknown32_ Interface;  // 0x2c
            stimulus(const nSPBehaviorTree::behavior_stimuli::stimulus *);
            stimulus();
            ~stimulus();
            // __vecDelDtor: compiler-generated in MSVC, not declared
        };
        enum __unnamed {
            kMaxNum = 8,
            kNumData = 8,
        };
        nSPBehaviorTree::behavior_stimuli::stimulus Stimuli[8];  // 0x0  (was [384] in PDB dump: dim was bytes, sizeof(stimulus)=48)
        uint64 AllFlags;  // 0x180
        void Set(nSPBehaviorTree::behavior_stimuli::stimulus *, uint64, float, EA::COM::IUnknown32 *);
        nSPBehaviorTree::behavior_stimuli::stimulus * Set(uint64, float, EA::COM::IUnknown32 *);
        nSPBehaviorTree::behavior_stimuli::stimulus * GetAny(uint64);
        void ClearAll();
        void ClearAll(uint64);
        uint64 * Update(float);
        void Clear(nSPBehaviorTree::behavior_stimuli::stimulus *);
        behavior_stimuli(const nSPBehaviorTree::behavior_stimuli *);
        behavior_stimuli();
        ~behavior_stimuli();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(behavior_stimuli) == 0x188, "nSPBehaviorTree::behavior_stimuli size mismatch vs pre-release PDB");
}
