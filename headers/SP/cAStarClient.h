#pragma once
// Generated from App1.pdb TPI stream - type_index=0xcf05, size=0x8
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cAStarRequest;
}

namespace SP {
    class cAStarClient
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        cAStarClient(const SP::cAStarClient *);
        cAStarClient();
        virtual ~cAStarClient();
        void ShutdownAStarClient();
        virtual void OnPathCompleted(bool8) = 0;
    private:
        SP::cAStarRequest * mQueueEntry;  // 0x4
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cAStarClient) == 0x8, "SP::cAStarClient size mismatch vs pre-release PDB");
}
