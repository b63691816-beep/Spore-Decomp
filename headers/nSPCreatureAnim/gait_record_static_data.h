#pragma once
namespace nSPCreatureAnim { class binary_gait_record; }
namespace nSPCreatureAnim { class cGaitCommandState; }
#include "nSPCreatureAnim/ArrayOfPairs_nSPCreatureAnim__group_gait_.h"
#include "nSPCreatureAnim/ArrayOfPairs_nSPCreatureAnim__step_length_.h"
// Generated from App1.pdb TPI stream - type_index=0x15166, size=0x12c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace nSPCreatureAnim {
    class gait_record_static_data
    {
    public:
        gait_record_static_data(const nSPCreatureAnim::gait_record_static_data *);
        gait_record_static_data();
        ~gait_record_static_data();
        void Clear();
        void ReadFromState(nSPCreatureAnim::cGaitCommandState *);
        bool8 ReadFromText(char *, int);
        bool8 ReadFromBinary(const nSPCreatureAnim::binary_gait_record *);
        void SetGaitFileName(const char *);
        const char * GetGaitFileName();
        char mFileName[260];  // 0x0
        nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__step_length_ mStepLengthArray;  // 0x104
        nSPCreatureAnim::ArrayOfPairs_nSPCreatureAnim__group_gait_ mGroupGaitArray;  // 0x118
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(gait_record_static_data) == 0x12c, "nSPCreatureAnim::gait_record_static_data size mismatch vs pre-release PDB");
}
