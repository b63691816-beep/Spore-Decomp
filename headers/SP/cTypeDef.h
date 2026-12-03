#pragma once
// Generated from App1.pdb TPI stream - type_index=0x188cd, size=0x2c
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class cFieldDef;
}
namespace SP {
    class cTypeDef;
}

namespace SP {
    class cTypeDef
    {
    public:
        cTypeDef(const char *, SP::cFieldDef *, int, int, int, int, void (__near_c *)(void), void (__near_c *)(void *), void (__near_c *)(void *), void (__near_c *)(void *));
        const char * name;  // 0x0
        SP::cFieldDef * fields;  // 0x4
        int type_hash;  // 0x8
        int size;  // 0xc
        int type_flags;  // 0x10
        int version;  // 0x14
        void (__near_c *versioningFunction)(void);  // 0x18
        void (__near_c *postProcessFunction)(void *);  // 0x1c
        void (__near_c *postLoadFunction)(void *);  // 0x20
        void (__near_c *postUnloadFunction)(void *);  // 0x24
        SP::cTypeDef * next;  // 0x28
    };

    static_assert(sizeof(cTypeDef) == 0x2c, "SP::cTypeDef size mismatch vs pre-release PDB");
}
