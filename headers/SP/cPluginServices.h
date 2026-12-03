#pragma once
// Generated from App1.pdb TPI stream - type_index=0x4cba4, size=0x40
// Pre-release build (cm4-build312) authentic layout - NOT retail/GA ModAPI data.

namespace EA {
    namespace COM {
        class FactoryRegistry;
    }
}
namespace EA {
    namespace Messaging {
        class Server;
    }
}
namespace EA {
    namespace Swarm {
        class cIEffectsManager;
    }
}
namespace EA {
    namespace UTFWin {
        class IWindowMgr;
    }
}
namespace SP {
    namespace Audio {
        class cISystem;
    }
}
namespace SP {
    class cCasualMathUtils;
}
namespace SP {
    class cHelperWrapper;
}
namespace SP {
    class cIApp;
}
namespace SP {
    class cILightingManager;
}
namespace SP {
    class cIModelManager;
}
namespace SP {
    class cIPropertyManager;
}
namespace SP {
    class cIRenderer;
}
namespace SP {
    class cISPCreatureAnimManager;
}
namespace SP {
    class cIThumbnailManager;
}
namespace SP {
    class cSPOnline;
}
namespace SP {
    class cViewerWrapper;
}

namespace SP {
    class cPluginServices
    {
    public:
        EA::COM::FactoryRegistry * mFactoryRegistry;  // 0x0
        EA::Messaging::Server * mMessageServer;  // 0x4
        EA::UTFWin::IWindowMgr * mWindowManager;  // 0x8
        SP::cIApp * mApp;  // 0xc
        SP::cIRenderer * mRenderer;  // 0x10
        SP::cIModelManager * mModelManager;  // 0x14
        SP::cILightingManager * mLightingManager;  // 0x18
        EA::Swarm::cIEffectsManager * mEffectsManager;  // 0x1c
        SP::cISPCreatureAnimManager * mCreatureAnimManager;  // 0x20
        SP::Audio::cISystem * mAudioSystem;  // 0x24
        SP::cViewerWrapper * mCasualViewerWrapper;  // 0x28
        SP::cIPropertyManager * mPropertyManager;  // 0x2c
        SP::cIThumbnailManager * mThumbnailManager;  // 0x30
        SP::cSPOnline * mOnlineSystem;  // 0x34
        SP::cCasualMathUtils * mCasualMathUtils;  // 0x38
        SP::cHelperWrapper * mCasualHelperWrapper;  // 0x3c
    };

    static_assert(sizeof(cPluginServices) == 0x40, "SP::cPluginServices size mismatch vs pre-release PDB");
}
