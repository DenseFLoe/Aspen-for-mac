void __cdecl CatchIt<__FrameHandler3>(
        EHExceptionRecord *ExceptionRecord,
        EHRegistrationNode *a2,
        _CONTEXT *a3,
        void *a4,
        const _s_FuncInfo *a5,
        _s_HandlerType *a6,
        const _s_CatchableType *a7,
        const _s_TryBlockMapEntry *a8,
        int a9,
        EHRegistrationNode *TargetFrame)
{
  EHRegistrationNode *v10; // eax
  void (__stdcall *v11)(void *, EHRegistrationNode *); // eax

  if ( a7 != nullptr )
    BuildCatchObjectInternal<__FrameHandler3>(ExceptionRecord, (int *)a2, a6, a7);
  v10 = TargetFrame;
  if ( TargetFrame == nullptr )
    v10 = a2;
  _UnwindNestedFrames((struct _EXCEPTION_REGISTRATION_RECORD **)a6, v10, (PEXCEPTION_RECORD)ExceptionRecord);
  __FrameHandler3::FrameUnwindToState(a2, a4, a5, a8->tryLow);
  __FrameHandler3::SetState(a2, a5, a8->tryHigh + 1);
  v11 = (void (__stdcall *)(void *, EHRegistrationNode *))CallCatchBlock(
                                                            ExceptionRecord,
                                                            a2,
                                                            a3,
                                                            a5,
                                                            a6->addressOfHandler,
                                                            a9,
                                                            0x100u);
  if ( v11 != nullptr )
    _JumpToContinuation(v11, a2);
}
