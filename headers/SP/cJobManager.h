#pragma once
#include "SP/tJobStatus.h"
#include "EA/Thread/Mutex.h"
#include "SP/JobCondition.h"
namespace EA { namespace IO { class IStream; }}
namespace EA { class LimitStopwatch; }
class cLabelAutoMutex;
namespace SP { class JobWaitNode; }
namespace SP { class cJob; }
namespace SP { class cJobData; }
namespace SP { class cJobLink; }
namespace eastl { class intrusive_list_SP__cJobData_; }
#include "SP/cIJobManager.h"
#include "eastl/intrusive_list_SP__JobDependencyNode_.h"
#include "eastl/intrusive_list_SP__JobThreadNode_.h"
#include "eastl/intrusive_list_SP__JobWaitNode_.h"
#include "eastl/intrusive_list_SP__cJobData_.h"
// Generated from App1.pdb TPI stream - type_index=0x42066, size=0x1b8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Thread {
        class Mutex;
    }
}
namespace SP {
    class JobCondition;
}
namespace SP {
    class cJobThread;
}

namespace SP {
    class cJobManager : public SP::cIJobManager
    {
    public:
        cJobManager();
        virtual ~cJobManager();
        virtual bool8 Init(unsigned int, void (__near_c *)(SP::cJobThread *));
        virtual void PreShutdown();
        virtual void Shutdown();
        virtual bool8 CreateJob(SP::cJob * *);
        virtual SP::cJobThread * CreateJobThread(unsigned int, bool8, int);
        virtual void DestroyJobThread(SP::cJobThread *);
        virtual bool8 Run(SP::cJobThread *, EA::LimitStopwatch *, bool8);
        virtual void DebugDumpStatus();
        virtual void DebugDumpDot(EA::IO::IStream *);
        virtual bool8 CircularRef(SP::cJob *, SP::cJob *);
    protected:
        static int ThreadRun(void *);
        bool8 RunUnderLock(cLabelAutoMutex *, SP::cJobThread *, EA::LimitStopwatch *, bool8);
        void RunJob(cLabelAutoMutex *, SP::cJobThread *, SP::cJobData *);
        void ScheduleJob(SP::cJobData *);
        void InsertJobByPriority(eastl::intrusive_list_SP__cJobData_ *, SP::cJobData *);
        SP::cJobLink * AllocLink();
        void FreeLink(SP::cJobLink *);
        SP::JobWaitNode * AllocWaitNode();
        void FreeWaitNode(SP::JobWaitNode *);
        void FreeJob(SP::cJobData *);
        void FreeJobUnderLock(cLabelAutoMutex *, SP::cJobData *);
        void FailJob(SP::cJobData *);
        void FailJobDependents(SP::cJobData *, bool8);
        void ResumeJob(SP::cJobData *);
        void SetJobPriority(SP::cJobData *, int);
        void WaitForJob(SP::cJobData *);
        void WaitForJobUnderLock(cLabelAutoMutex *, SP::cJobData *);
        bool8 CancelJob(SP::cJobData *, bool8);
        bool8 ContinueJob(SP::cJobData *, bool8 (__near_c *)(SP::cJob *, void *), void *);
        SP::tJobStatus GetJobStatus(const SP::cJobData *);
        void AddJobDependency(SP::cJobData *, SP::cJobData *, bool8);
        void SetJobPriorityUnderLock(SP::cJobData *, int);
        void RescheduleJobWithPriorityUnderLock(SP::cJobData *, int);
        void PromoteJobPriorityUnderLock(SP::cJobData *, int);
        void DemoteJobPriorityUnderLock(SP::cJobData *, int);
        int GetJobRealPriorityUnderLock(SP::cJobData *);
        void MaybeDemoteJobUnderLock(SP::cJobData *, int);
        void InitThread(SP::cJobThread *);
        void UpdateValidAffinities();
        void FailNonRunnableJobs();
        SP::cJobData * GetRunnableJob(SP::cJobThread *, int);
        EA::Thread::Mutex mMutex;  // 0x8
        SP::JobCondition mJobReadyCondition;  // 0x38
        SP::JobCondition mJobReadyOrSyncCondition;  // 0x40
        eastl::intrusive_list_SP__cJobData_ mJobs[9];  // 0x48  (was [72] in PDB dump: dim was bytes, sizeof(eastl::intrusive_list_SP__cJobData_)=8)
        eastl::intrusive_list_SP__cJobData_ mReadyList[32];  // 0x90  (was [256] in PDB dump: dim was bytes, sizeof(eastl::intrusive_list_SP__cJobData_)=8)
        unsigned int mValidAffinities;  // 0x190
        eastl::intrusive_list_SP__JobThreadNode_ mThreads;  // 0x194
        SP::cJobThread * mpSyncThread;  // 0x19c
        eastl::intrusive_list_SP__JobDependencyNode_ mFreeLinks;  // 0x1a0
        eastl::intrusive_list_SP__JobWaitNode_ mFreeWaitNodes;  // 0x1a8
        void (__near_c *mInitThreadFunc)(SP::cJobThread *);  // 0x1b0
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cJobManager) == 0x1b8, "SP::cJobManager size mismatch vs pre-release PDB");
}
