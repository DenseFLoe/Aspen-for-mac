_EXCEPTION_DISPOSITION __cdecl _CatchGuardHandler(PEXCEPTION_RECORD ExceptionRecord, PVOID TargetFrame, _CONTEXT *a3)
{
  return __InternalCxxFrameHandler<__FrameHandler3>(
           ExceptionRecord,
           *((EHRegistrationNode **)TargetFrame + 4),
           a3,
           nullptr,
           *((const _s_FuncInfo **)TargetFrame + 3),
           *((_DWORD *)TargetFrame + 5),
           TargetFrame,
           0);
}
