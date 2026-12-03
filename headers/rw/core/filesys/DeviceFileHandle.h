#pragma once
// Generated from App1.pdb TPI stream - type_index=0x5f514, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace filesys {
            class DeviceFileHandle
            {
            public:
                static void * operator new(size_t);
                static void operator delete(void *);
                DeviceFileHandle(void *);
                void * GetHandle();
                void MovePointer(unsigned long);
                void SetPos(uint64);
                uint64 GetPos();
            private:
                void * mFileHandle;  // 0x0
                uint64 mCurrPos;  // 0x8
            };

            static_assert(sizeof(DeviceFileHandle) == 0x10, "rw::core::filesys::DeviceFileHandle size mismatch vs pre-release PDB");
        }
    }
}
