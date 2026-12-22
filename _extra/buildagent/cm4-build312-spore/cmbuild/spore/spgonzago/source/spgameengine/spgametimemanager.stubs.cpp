// Методы, объявленные в заголовке, но не найденные в decompile ни с какой arity.
// TODO ниже нужно дописать вручную по смыслу класса.

SP::cGameTimeManager::~cGameTimeManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: public:
        virtual ~cGameTimeManager();
}

SP::cGameTimeManager::cGameTimeManager(const SP::cGameTimeManager *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header:  cGameTimeManager(const SP::cGameTimeManager *);
}

SP::cGameTimeManager::cGameTimeManager()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header:  cGameTimeManager();
}

void SP::cGameTimeManager::StartNewFrame()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void StartNewFrame();
}

unsigned int SP::cGameTimeManager::RealTimeToGameTime(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: unsigned int RealTimeToGameTime(unsigned int);
}

uint64 SP::cGameTimeManager::GetTotalGameTime()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: uint64 GetTotalGameTime();
}

protected:
        void SP::cGameTimeManager::UpdatePauseState()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: protected:
        void UpdatePauseState();
}

int SP::cGameTimeManager::GetPauseGateCount(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int GetPauseGateCount(unsigned int);
}

public:
        bool8 SP::cGameTimeManager::IsGateRegistered(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: public:
        bool8 IsGateRegistered(unsigned int);
}

void SP::cGameTimeManager::BeginRegisterGates()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void BeginRegisterGates();
}

void SP::cGameTimeManager::EndRegisterGates()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void EndRegisterGates();
}

int SP::cGameTimeManager::IncPauseGate(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncPauseGate(unsigned int);
}

int SP::cGameTimeManager::DecPauseGate(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecPauseGate(unsigned int);
}

bool8 SP::cGameTimeManager::TogglePauseGate(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 TogglePauseGate(unsigned int);
}

void SP::cGameTimeManager::ResetPauseGate(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void ResetPauseGate(unsigned int);
}

void SP::cGameTimeManager::ResetAllPauseGates()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void ResetAllPauseGates();
}

protected:
        bool8 SP::cGameTimeManager::IsGatePaused(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: protected:
        bool8 IsGatePaused(unsigned int);
}

bool8 SP::cGameTimeManager::IsGatePaused(const SP::cGameTimeManager::tPauseGate *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsGatePaused(const SP::cGameTimeManager::tPauseGate *);
}

public:
        bool8 SP::cGameTimeManager::IsElementPaused(SP::cGameTimeManager::ePauseElement)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: public:
        bool8 IsElementPaused(SP::cGameTimeManager::ePauseElement);
}

bool8 SP::cGameTimeManager::IsSimulationElementPaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsSimulationElementPaused();
}

bool8 SP::cGameTimeManager::IsGraphicsElementPaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsGraphicsElementPaused();
}

int SP::cGameTimeManager::IncUserPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncUserPauseGate();
}

int SP::cGameTimeManager::DecUserPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecUserPauseGate();
}

bool8 SP::cGameTimeManager::IsUserPauseGatePaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsUserPauseGatePaused();
}

void SP::cGameTimeManager::ToggleUserPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void ToggleUserPauseGate();
}

int SP::cGameTimeManager::IncUIPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncUIPauseGate();
}

int SP::cGameTimeManager::DecUIPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecUIPauseGate();
}

bool8 SP::cGameTimeManager::IsUIPauseGatePaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsUIPauseGatePaused();
}

void SP::cGameTimeManager::ToggleUIPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void ToggleUIPauseGate();
}

int SP::cGameTimeManager::IncCinematicPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncCinematicPauseGate();
}

int SP::cGameTimeManager::DecCinematicPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecCinematicPauseGate();
}

bool8 SP::cGameTimeManager::IsCinematicPauseGatePaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsCinematicPauseGatePaused();
}

int SP::cGameTimeManager::IncEditorPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncEditorPauseGate();
}

int SP::cGameTimeManager::DecEditorPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecEditorPauseGate();
}

bool8 SP::cGameTimeManager::IsEditorPauseGatePaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsEditorPauseGatePaused();
}

int SP::cGameTimeManager::IncGameplayPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int IncGameplayPauseGate();
}

int SP::cGameTimeManager::DecGameplayPauseGate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int DecGameplayPauseGate();
}

bool8 SP::cGameTimeManager::IsGameplayPauseGatePaused()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: bool8 IsGameplayPauseGatePaused();
}

void SP::cGameTimeManager::SetTimeFlowRate(float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void SetTimeFlowRate(float);
}

float SP::cGameTimeManager::GetTimeFlowRate()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: float GetTimeFlowRate();
}

int SP::cGameTimeManager::GetTimeFlowSetting()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: int GetTimeFlowSetting();
}

void SP::cGameTimeManager::SetTimeFlowSetting(int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void SetTimeFlowSetting(int);
}

void SP::cGameTimeManager::SetTimeFlowRates(float, float, float, float)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void SetTimeFlowRates(float, float, float, float);
}

void SP::cGameTimeManager::GetTimeFlowRates(float *, float *, float *, float *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: void GetTimeFlowRates(float *, float *, float *, float *);
}

void SP::cGameTimeManager::InitGonzagoSubsystem()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualvoid InitGonzagoSubsystem();
}

void SP::cGameTimeManager::ShutdownGonzagoSubsystem()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualvoid ShutdownGonzagoSubsystem();
}

const wchar_t * SP::cGameTimeManager::GetGonzagoSubsystemName()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualconst wchar_t * GetGonzagoSubsystemName();
}

bool8 SP::cGameTimeManager::Write(SP::cIObjectDatabaseOStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualbool8 Write(SP::cIObjectDatabaseOStream *);
}

bool8 SP::cGameTimeManager::Read(SP::cIObjectDatabaseIStream *)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualbool8 Read(SP::cIObjectDatabaseIStream *);
}

public:
        void SP::cGameTimeManager::__local_vftable_ctor_closure()
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: public:
        void __local_vftable_ctor_closure();
}

void * SP::cGameTimeManager::__vecDelDtor(unsigned int)
{
    // TODO: not recovered from decompile - no arity-matching FUN_ found
    // signature per SP::cGameTimeManager header: virtualvoid * __vecDelDtor(unsigned int);
}
