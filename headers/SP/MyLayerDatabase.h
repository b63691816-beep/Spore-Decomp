#pragma once
#include "EA/ResourceMan/DatabaseDirectoryFiles.h"
// Generated from App1.pdb TPI stream - type_index=0x1999b, size=0x130
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace SP {
    class MyLayerDatabase : public EA::ResourceMan::DatabaseDirectoryFiles
    {
    public:
        MyLayerDatabase(const SP::MyLayerDatabase *);
        MyLayerDatabase(const wchar_t *);
        virtual unsigned int GetTypeFromTypename(const wchar_t *);
        virtual ~MyLayerDatabase();
        // __vecDelDtor: compiler-generated in MSVC, not declared
    };

    static_assert(sizeof(MyLayerDatabase) == 0x130, "SP::MyLayerDatabase size mismatch vs pre-release PDB");
}
