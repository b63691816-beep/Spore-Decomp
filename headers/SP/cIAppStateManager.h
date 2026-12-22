#pragma once
namespace EA { class AppCommandLine; }
namespace eastl { class vector_unsigned_int_eastl__sp_vector_allocator_; }
#include "EA/COM/IUnknown32.h"
#include "eastl/vector_unsigned_int_eastl__sp_vector_allocator_.h"
// Generated from App1.pdb TPI stream - type_index=0x3334c, size=0x4
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cIAppStateManager : public EA::COM::IUnknown32
    {
    public:
        enum __unnamed {
            kIID = 12490561,
        };
        virtual bool8 Init(const char *) = 0;
        virtual bool8 Shutdown() = 0;
        virtual void Update() = 0;
        virtual bool8 LoadConfigFile(const unsigned int, const unsigned int, EA::AppCommandLine *, bool8) = 0;
        virtual bool8 LoadConfigFile(const wchar_t *, EA::AppCommandLine *, bool8) = 0;
        virtual bool8 SwitchToState(unsigned int) = 0;
        virtual unsigned int CurrentState() = 0;
        virtual const eastl::vector_unsigned_int_eastl__sp_vector_allocator_ * PreviousStates() = 0;
        virtual bool8 StateOccurredPreviously(unsigned int) = 0;
        virtual unsigned int StateIDFromName(const char *) = 0;
        virtual const char * CurrentStateName() = 0;
        virtual void ResetToDefaultState() = 0;
        cIAppStateManager(const SP::cIAppStateManager *);
        cIAppStateManager();
        virtual ~cIAppStateManager();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cIAppStateManager) == 0x4, "SP::cIAppStateManager size mismatch vs pre-release PDB");
}
