#pragma once
namespace EA { namespace COM { class IRefCount; }}
#include "EA/COM/AutoRefCount_EA__COM__IRefCount_.h"
// Generated from App1.pdb TPI stream - type_index=0x50980, size=0x24
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class Callback
    {
        // vtable pointer at offset 0x0 (implicit)
    public:
        enum eType {
            kTypeTime = 0,
            kTypeTick = 1,
            kTypeUserEvent = 2,
        };
        enum eMode {
            kModeDefault = 0,
            kModeAsynch = 1,
            kModeSynch = 2,
        };
        static const bool8 kPeriodic;  // static const/member (value not captured)
        static const bool8 kOneShot;  // static const/member (value not captured)
        Callback(const EA::Callback *);
        Callback(void (__near_c *)(void *, unsigned int, unsigned int), void *, unsigned int, unsigned int, EA::Callback::eMode, EA::Callback::eType, EA::COM::IRefCount *);
        Callback();
        virtual ~Callback();
        bool8 SetFunctionInfo(void (__near_c *)(void *, unsigned int, unsigned int), void *, EA::COM::IRefCount *);
        void GetFunctionInfo(void (__near_c *)(void *, unsigned int, unsigned int), void * *);
        void Call(unsigned int, unsigned int);
        unsigned int GetPeriod();
        bool8 SetPeriod(unsigned int);
        unsigned int GetPrecision();
        bool8 SetPrecision(unsigned int);
        bool8 Start(bool8);
        bool8 Stop();
        bool8 IsStarted();
        bool8 SetMode(EA::Callback::eMode);
        EA::Callback::eMode GetMode();
        bool8 SetType(EA::Callback::eType);
        EA::Callback::eType GetType();
    protected:
        EA::Callback::eMode mMode;  // 0x4
        EA::Callback::eType mType;  // 0x8
        unsigned int mPeriod;  // 0xc
        unsigned int mPrecision;  // 0x10
        void (__near_c *mpFunction)(void *, unsigned int, unsigned int);  // 0x14
        void * mpFunctionArg;  // 0x18
        EA::COM::AutoRefCount_EA__COM__IRefCount_ mpRefCount;  // 0x1c
        bool8 mbStarted;  // 0x20
    public:
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(Callback) == 0x24, "EA::Callback size mismatch vs pre-release PDB");
}
