#pragma once
#include "EA/COM/InterfaceId.h"
#include "EA/ICallbackService.h"
#include "EA/Thread/AtomicInt_unsigned_int_.h"
// Generated from App1.pdb TPI stream - type_index=0x5473a, size=0xc
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class CallbackService : public EA::ICallbackService
    {
    private:
        bool8 mbInitialized;  // 0x4
        EA::Thread::AtomicInt_unsigned_int_ mRefCount;  // 0x8
    public:
        CallbackService(const EA::CallbackService *);
        CallbackService();
        virtual ~CallbackService();
        virtual bool8 Update();
        virtual void OnUserEvent();
        virtual unsigned int GetTime();
        virtual bool8 Init();
        virtual bool8 Shutdown();
        virtual bool8 IsInitialized();
        virtual unsigned int GetServiceId();
        virtual void * AsInterface(EA::COM::InterfaceId);
        virtual int AddRef();
        virtual int Release();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(CallbackService) == 0xc, "EA::CallbackService size mismatch vs pre-release PDB");
}
