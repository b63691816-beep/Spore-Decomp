#pragma once
// Generated from App1.pdb TPI stream - type_index=0xa715, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace Audio {
        class ITickable
        {
            // vtable pointer at offset 0x0 (implicit)
        public:
            virtual int AddRef() = 0;
            virtual int Release() = 0;
            virtual void Tick(float, float) = 0;
            ITickable(const EA::Audio::ITickable *);
            ITickable();
        };

        static_assert(sizeof(ITickable) == 0x4, "EA::Audio::ITickable size mismatch vs pre-release PDB");
    }
}
