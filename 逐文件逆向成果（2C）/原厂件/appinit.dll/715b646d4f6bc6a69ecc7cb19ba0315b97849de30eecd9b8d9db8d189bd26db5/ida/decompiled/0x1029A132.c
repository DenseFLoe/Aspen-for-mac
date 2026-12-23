int __usercall _TranslatorGuardHandler@<eax>(
        struct _EXCEPTION_REGISTRATION_RECORD **a1@<ebx>,
        PEXCEPTION_RECORD ExceptionRecord,
        PVOID TargetFrame,
        _CONTEXT *a4)
{
  int (*v5)(void); // [esp+4h] [ebp-4h] BYREF

  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    *((_DWORD *)TargetFrame + 9) = 1;
    return 1;
  }
  else
  {
    __InternalCxxFrameHandler<__FrameHandler3>(
      ExceptionRecord,
      *((EHRegistrationNode **)TargetFrame + 4),
      a4,
      nullptr,
      *((const _s_FuncInfo **)TargetFrame + 3),
      *((_DWORD *)TargetFrame + 5),
      *((PVOID *)TargetFrame + 6),
      1u);
    if ( *((_DWORD *)TargetFrame + 9) == 0 )
      _UnwindNestedFrames(a1, TargetFrame, ExceptionRecord);
    _CallSETranslator((EHExceptionRecord *)0x123, (EHRegistrationNode *)&v5, nullptr, nullptr, nullptr, 0, nullptr);
    return v5();
  }
}
