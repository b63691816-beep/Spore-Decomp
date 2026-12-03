#pragma once
#include "SP/ePrimaryAgentScore.h"
#include "SP/cGroupAgentInfo.h"
#include "EA/COM/AutoRefCount_EA__COM__IUnknown32_.h"
#include "EA/RefCountVTemplate_int_.h"
#include "cSPVector3.h"
// Generated from App1.pdb TPI stream - type_index=0x1ce9f, size=0x234
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cGroupAgentInfo;
}

namespace SP {
    class cGroupData : public EA::RefCountVTemplate_int_
    {
    public:
        union tUserData
        {
        public:
            union { // overlapping PDB members (flattened union)
                unsigned int mInts[128];  // 0x0
                float mFloats[128];  // 0x0
                void * mPointers[128];  // 0x0
            };
        };
        enum __unnamed {
            kMaxAgents = 32,
            kNumUserdata = 32,
        };
        unsigned int mType;  // 0x8
        unsigned int mAgentClass;  // 0xc
        unsigned int mNumAgents;  // 0x10
        unsigned int mPrimaryAgent;  // 0x14
        unsigned int mMaxAgents;  // 0x18
        bool8 mbShuttingDown;  // 0x1c
        SP::cGroupAgentInfo mAgents[32];  // 0x20  (was [384] in PDB dump: dim was bytes, sizeof(SP::cGroupAgentInfo)=12)
        const char * mpDebugName;  // 0x1a0
        bool8 mbInList;  // 0x1a4
        EA::COM::AutoRefCount_EA__COM__IUnknown32_ mpUserDataPtr;  // 0x1a8
        SP::cGroupData::tUserData mUserData;  // 0x1ac
        bool8 (__near_c *mpShutdownCallback)(SP::cGroupData *);  // 0x22c
        SP::ePrimaryAgentScore (__near_c *mpFindPrimaryAgentFunction)(SP::cGroupData *, void *);  // 0x230
        cGroupData(const SP::cGroupData *);
        cGroupData();
        virtual ~cGroupData();
        bool8 operator==(const SP::cGroupData *);
        const char * GetDebugName();
        SP::cGroupAgentInfo * GetPrimaryAgentInfo();
        void * GetPrimaryAgent();
        bool8 SetPrimaryAgent(void *);
        void * GetPrimaryAgentUserdata();
        bool8 IsFull();
        bool8 IsShuttingDown();
        void Shutdown();
        const cSPVector3 * GetDataVector(unsigned int);
        void SetDataVector(unsigned int, const cSPVector3 *);
        float GetDataFloat(unsigned int);
        void SetDataFloat(unsigned int, float);
        unsigned int GetDataInt(unsigned int);
        void SetDataInt(unsigned int, unsigned int);
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cGroupData) == 0x234, "SP::cGroupData size mismatch vs pre-release PDB");
}
