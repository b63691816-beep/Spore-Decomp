#pragma once
#include "SP/tJobStatus.h"
namespace EA { namespace COM { class IUnknown32; }}
namespace SP { class cIJobCallback; }
namespace SP { class cIJobManager; }
#include "EA/AutoRefCount_EA__COM__IUnknown32_.h"
// Generated from App1.pdb TPI stream - type_index=0x13d4f, size=0x28
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    enum tJobStatus;
}

namespace SP {
    class cJob
    {
    public:
        int AddRef();
        int Release();
        SP::cIJobManager * GetJobManager();
        int GetPriority();
        unsigned int GetThreadAffinity();
        EA::COM::IUnknown32 * GetUnknown();
        int GetSlot();
        SP::tJobStatus GetStatus();
        bool8 IsActive();
        bool8 IsCompleted();
        void SetCallback(bool8 (__near_c *)(SP::cJob *, void *), void *);
        void SetCallback(SP::cIJobCallback *);
        bool8 Continuation(bool8 (__near_c *)(SP::cJob *, void *), void *);
        bool8 Continuation(SP::cIJobCallback *);
        void SetPriority(int);
        void SetThreadAffinity(unsigned int);
        void SetUnknown(EA::COM::IUnknown32 *);
        void SetSlot(int);
        void SetDebugName(const char *);
        void AddDependency(SP::cJob *);
        void AddWeakDependency(SP::cJob *);
        void Resume();
        void Wait();
        bool8 Cancel(bool8);
        void Reset();
        void SetReturnValue(void (__near_c *)(void *), void *);
        void * GetReturnValue();
    protected:
        cJob(const SP::cJob *);
        cJob();
        bool8 (__near_c *mpCallback)(SP::cJob *, void *);  // 0x0
        void * mpCallbackData;  // 0x4
        EA::AutoRefCount_EA__COM__IUnknown32_ mpExtraObject;  // 0x8
        const char * mpDebugName;  // 0xc
        int mPriority;  // 0x10
        SP::tJobStatus mStatus;  // 0x14
        unsigned int mThreadAffinity;  // 0x18
        int mSlot;  // 0x1c
        void * mpReturnValue;  // 0x20
        void (__near_c *mpCleanupReturnValue)(void *);  // 0x24
    public:
        ~cJob();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJob) == 0x28, "SP::cJob size mismatch vs pre-release PDB");
}
