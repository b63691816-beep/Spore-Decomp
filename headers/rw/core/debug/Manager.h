#pragma once
namespace rw { class IResourceAllocator; }
namespace rw { namespace core { namespace debug { class IFormatter; }}}
// Generated from App1.pdb TPI stream - type_index=0x4b26, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace rw {
    namespace core {
        namespace debug {
            class Manager
            {
            public:
                static void CreateInstance(rw::IResourceAllocator *);
                static void DestroyInstance();
                static rw::IResourceAllocator * GetAllocator();
                static bool8 IsInitialized();
                static rw::core::debug::IFormatter * GetFormatter();
            private:
                static rw::IResourceAllocator * sAllocator;  // static const/member (value not captured)
                static rw::core::debug::IFormatter * sFormatter;  // static const/member (value not captured)
            };

            static_assert(sizeof(Manager) == 0x1, "rw::core::debug::Manager size mismatch vs pre-release PDB");
        }
    }
}
