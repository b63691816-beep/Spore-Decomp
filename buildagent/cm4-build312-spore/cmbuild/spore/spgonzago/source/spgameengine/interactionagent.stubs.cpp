// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::tWindowData::~tWindowData()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::tWindowData header:  ~tWindowData();
}

void * SP::tWindowData::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::tWindowData header: void * __vecDelDtor(unsigned int);
}

SP::cInteractionAgent::cInteractionAgent(const SP::cInteractionAgent *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: public: cInteractionAgent(const SP::cInteractionAgent *);
}

SP::cInteractionAgent::cInteractionAgent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header:  cInteractionAgent();
}

SP::cInteractionAgent::~cInteractionAgent()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtual ~cInteractionAgent();
}

void SP::cInteractionAgent::Shutdown()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid Shutdown();
}

void * SP::cInteractionAgent::AsInterface(EA::COM::InterfaceId)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid * AsInterface(EA::COM::InterfaceId);
}

SP::cInteraction * SP::cInteractionAgent::CallInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualSP::cInteraction * CallInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
}

SP::cInteraction * SP::cInteractionAgent::CallSubInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualSP::cInteraction * CallSubInteraction(const SP::cInteraction *, SP::cInteractionTarget *, SP::cInteraction::eInteractionType);
}

void SP::cInteractionAgent::SetWantsAutonomy(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: void SetWantsAutonomy(bool8);
}

bool8 SP::cInteractionAgent::WantsAutonomy()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: bool8 WantsAutonomy();
}

bool8 SP::cInteractionAgent::SetEngaged(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 SetEngaged(bool8);
}

bool8 SP::cInteractionAgent::IsEngaged()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 IsEngaged();
}

bool8 SP::cInteractionAgent::IsInteracting()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 IsInteracting();
}

SP::cInteraction * SP::cInteractionAgent::GetActiveInteraction()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualSP::cInteraction * GetActiveInteraction();
}

unsigned int SP::cInteractionAgent::GetActiveInteractionID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualunsigned int GetActiveInteractionID();
}

SP::cInteraction * SP::cInteractionAgent::GetPrimaryInteraction()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualSP::cInteraction * GetPrimaryInteraction();
}

unsigned int SP::cInteractionAgent::GetPrimaryInteractionID()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualunsigned int GetPrimaryInteractionID();
}

void SP::cInteractionAgent::PopAllInteractions()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid PopAllInteractions();
}

int SP::cInteractionAgent::GetNumStackedInteractions()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualint GetNumStackedInteractions();
}

bool8 SP::cInteractionAgent::PushInteraction(SP::cInteraction *, SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 PushInteraction(SP::cInteraction *, SP::cInteractionTarget *);
}

bool8 SP::cInteractionAgent::PopAllAndPushInteraction(SP::cInteraction *, SP::cInteractionTarget *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 PopAllAndPushInteraction(SP::cInteraction *, SP::cInteractionTarget *);
}

void SP::cInteractionAgent::JoinLiveInteraction(SP::cInteraction *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid JoinLiveInteraction(SP::cInteraction *);
}

void SP::cInteractionAgent::ToggleDebugDisplayStatus()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid ToggleDebugDisplayStatus();
}

void SP::cInteractionAgent::SetDebugDisplayStatus(bool8)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid SetDebugDisplayStatus(bool8);
}

bool8 SP::cInteractionAgent::GetDebugDisplayStatus()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualbool8 GetDebugDisplayStatus();
}

void SP::cInteractionAgent::GetTransitionDebugString(eastl::basic_string<char,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid GetTransitionDebugString(eastl::basic_string<char,eastl::allocator> *);
}

void SP::cInteractionAgent::GetInteractionStackDebugString(eastl::basic_string<char,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid GetInteractionStackDebugString(eastl::basic_string<char,eastl::allocator> *);
}

int SP::cInteractionAgent::Release()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualint Release();
}

int SP::cInteractionAgent::AddRef()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualint AddRef();
}

const eastl::vector<SP::cInteraction const *,eastl::sp_vector_allocator> * SP::cInteractionAgent::GetInteractionVector()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualconst eastl::vector<SP::cInteraction const *,eastl::sp_vector_allocator> * GetInteractionVector();
}

void SP::cInteractionAgent::UpdateBehaviorDebug()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: void UpdateBehaviorDebug();
}

const eastl::deque<EA::AutoRefCount<SP::cInteraction>,eastl::allocator,64> * SP::cInteractionAgent::GetDebugInteractionDeque()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: const eastl::deque<EA::AutoRefCount<SP::cInteraction>,eastl::allocator,64> * GetDebugInteractionDeque();
}

const eastl::deque<eastl::basic_string<char,eastl::allocator>,eastl::allocator,16> * SP::cInteractionAgent::GetDebugInteractionTransitionDeque()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: const eastl::deque<eastl::basic_string<char,eastl::allocator>,eastl::allocator,16> * GetDebugInteractionTransitionDeque();
}

void SP::cInteractionAgent::AddDebugMessage(const char *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: void AddDebugMessage(const char *);
}

void SP::cInteractionAgent::AddDebugMessage(const eastl::basic_string<char,eastl::allocator> *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: void AddDebugMessage(const eastl::basic_string<char,eastl::allocator> *);
}

public:
        void SP::cInteractionAgent::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cInteractionAgent::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cInteractionAgent header: virtualvoid * __vecDelDtor(unsigned int);
}
