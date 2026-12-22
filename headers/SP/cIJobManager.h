#pragma once
namespace EA { namespace IO { class IStream; }}
namespace EA { class LimitStopwatch; }
namespace SP { class cJob; }
namespace SP { class cJobThread; }
// Generated from App1.pdb TPI stream - type_index=0x13d6c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIJobManager
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        virtual ~cIJobManager();
        virtual bool8 Init(unsigned int, void (__near_c *)(SP::cJobThread *)) = 0;
        virtual void PreShutdown() = 0;
        virtual void Shutdown() = 0;
        virtual bool8 CreateJob(SP::cJob * *) = 0;
        virtual SP::cJobThread * CreateJobThread(unsigned int, bool8, int) = 0;
        virtual void DestroyJobThread(SP::cJobThread *) = 0;
        virtual bool8 Run(SP::cJobThread *, EA::LimitStopwatch *, bool8) = 0;
        virtual void DebugDumpStatus() = 0;
        virtual void DebugDumpDot(EA::IO::IStream *) = 0;
        virtual bool8 CircularRef(SP::cJob *, SP::cJob *) = 0;
        cIJobManager(const SP::cIJobManager *);
        cIJobManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIJobManager) == 0x4, "SP::cIJobManager size mismatch vs pre-release PDB");
}
