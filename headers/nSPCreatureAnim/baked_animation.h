#pragma once
namespace nSPCreatureAnim { class baked_animation_frame; }
namespace nSPCreatureAnim { class creature_instance_data; }
// Generated from App1.pdb TPI stream - type_index=0x2a4fd, size=0x114
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class baked_animation_data;
}

namespace nSPCreatureAnim {
    class baked_animation
    {
    public:
        nSPCreatureAnim::baked_animation_data * data;  // 0x0
        unsigned long CurrentNumFrames;  // 0x4
        unsigned long LRUSequence;  // 0x8
        char Filename[260];  // 0xc
        void StartRecording(unsigned long, float, const nSPCreatureAnim::creature_instance_data *);
        void RecordFrame(unsigned long, float, const nSPCreatureAnim::creature_instance_data *);
        void EvaluateCreatureState(float, nSPCreatureAnim::creature_instance_data *, float);
        void EvaluateBodyState(float, nSPCreatureAnim::creature_instance_data *, bool8, float, float);
        void Clear(bool8);
        float GetDuration();
        bool8 Load(const char *);
        bool8 Save(const char *, unsigned long, unsigned long);
        void FindBracketingKeys(float, int *, int *);
        void AllocateData(unsigned long, unsigned long);
        nSPCreatureAnim::baked_animation_frame * GetFrame(unsigned long);
        unsigned long GetFrameSize();
        unsigned long GetNumFrames();
        bool8 IsFullyBaked();
        unsigned long GetBakingPercentage();
        baked_animation();
        ~baked_animation();
        int RefCount;  // 0x110
        int AddRef();
        int Release();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(baked_animation) == 0x114, "nSPCreatureAnim::baked_animation size mismatch vs pre-release PDB");
}
