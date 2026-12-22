#pragma once
#include "EA/COM/IFactory.h"
// Generated from App1.pdb TPI stream - type_index=0x1594, size=0x10
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cBaseCOMFactory;
}

namespace SP {
    class cBaseCOMFactory : public EA::COM::IFactory
    {
    public:
        cBaseCOMFactory(const SP::cBaseCOMFactory *);
        cBaseCOMFactory(int);
        SP::cBaseCOMFactory * GetNextFactory();
        static SP::cBaseCOMFactory * GetRootFactory();
        bool8 Register();
        bool8 Unregister();
        bool8 IsRegistered();
    protected:
        static SP::cBaseCOMFactory * spRootFactory;  // static const/member (value not captured)
        SP::cBaseCOMFactory * mpNextFactory;  // 0x4
        int mPriority;  // 0x8
        bool8 mbRegistered;  // 0xc
    public:
        virtual ~cBaseCOMFactory();
        void __dflt_ctor_closure();
        // __local_vftable_ctor_closure: compiler-generated in MSVC, not declared
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(cBaseCOMFactory) == 0x10, "SP::cBaseCOMFactory size mismatch vs pre-release PDB");
}
