#pragma once
namespace SP { class cStaticBufferDraw; }
// Generated from App1.pdb TPI stream - type_index=0x2c844, size=0x1
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    class SingletonBase_SP__cStaticBufferDraw_0_
    {
    public:
        static SP::cStaticBufferDraw * Instance();
        static const SP::cStaticBufferDraw * ConstInstance();
    protected:
        SingletonBase_SP__cStaticBufferDraw_0_(const EA::SingletonBase_SP__cStaticBufferDraw_0_ *);
        SingletonBase_SP__cStaticBufferDraw_0_();
        ~SingletonBase_SP__cStaticBufferDraw_0_();
    private:
        static EA::SingletonBase_SP__cStaticBufferDraw_0_ * spInstance;  // static const/member (value not captured)
    protected:
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(SingletonBase_SP__cStaticBufferDraw_0_) == 0x1, "EA::SingletonBase_SP__cStaticBufferDraw_0_ size mismatch vs pre-release PDB");
}
