EXCEPTION_DISPOSITION __cdecl _C_specific_handler(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  DWORD64 ImageBase; // r12
  DWORD *HandlerData; // rbx
  unsigned __int64 v6; // r15
  DWORD v10; // esi
  int v11; // eax
  DWORD ScopeIndex; // edi
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  DWORD i; // r9d
  __int64 v17; // rax
  DWORD v18; // edx
  _QWORD v19[2]; // [rsp+30h] [rbp-38h] BYREF

  ImageBase = DispatcherContext->ImageBase;
  HandlerData = (DWORD *)DispatcherContext->HandlerData;
  v6 = DispatcherContext->ControlPc - ImageBase;
  if ( (ExceptionRecord->ExceptionFlags & 0x66) != 0 )
  {
    ScopeIndex = DispatcherContext->ScopeIndex;
    v14 = DispatcherContext->TargetIp - ImageBase;
    while ( 1 )
    {
      v18 = *HandlerData;
      if ( ScopeIndex >= *HandlerData )
        break;
      v15 = 2LL * ScopeIndex;
      if ( v6 >= HandlerData[4 * ScopeIndex + 1] && v6 < HandlerData[4 * ScopeIndex + 2] )
      {
        if ( (ExceptionRecord->ExceptionFlags & 0x20) != 0 )
        {
          for ( i = 0; i < v18; ++i )
          {
            if ( v14 >= HandlerData[4 * i + 1]
              && v14 < HandlerData[4 * i + 2]
              && HandlerData[4 * i + 4] == HandlerData[4 * ScopeIndex + 4]
              && HandlerData[4 * i + 3] == HandlerData[4 * ScopeIndex + 3] )
            {
              break;
            }
          }
          if ( i != v18 )
            return ExceptionContinueSearch;
        }
        v17 = HandlerData[4 * ScopeIndex + 4];
        if ( (_DWORD)v17 != 0 )
        {
          if ( v14 == v17 )
            return ExceptionContinueSearch;
        }
        else
        {
          DispatcherContext->ScopeIndex = ScopeIndex + 1;
          LOBYTE(v15) = 1;
          ((void (__fastcall *)(__int64, void *))(ImageBase + HandlerData[4 * ScopeIndex + 3]))(v15, EstablisherFrame);
        }
      }
      ++ScopeIndex;
    }
  }
  else
  {
    v10 = DispatcherContext->ScopeIndex;
    v19[0] = ExceptionRecord;
    v19[1] = ContextRecord;
    while ( v10 < *HandlerData )
    {
      if ( v6 >= HandlerData[4 * v10 + 1] && v6 < HandlerData[4 * v10 + 2] && HandlerData[4 * v10 + 4] != 0 )
      {
        if ( HandlerData[4 * v10 + 3] == 1 )
          goto LABEL_11;
        v11 = ((__int64 (__fastcall *)(_QWORD *, void *))(ImageBase + HandlerData[4 * v10 + 3]))(v19, EstablisherFrame);
        if ( v11 < 0 )
          return ExceptionContinueExecution;
        if ( v11 > 0 )
        {
LABEL_11:
          if ( ExceptionRecord->ExceptionCode == -529697949
            && _DestructExceptionObject != nullptr
            && (unsigned int)IsNonwritableInCurrentImage(&off_1803F89B8) != 0 )
          {
            _DestructExceptionObject(ExceptionRecord, 1);
          }
          NLG_Notify(ImageBase + HandlerData[4 * v10 + 4], EstablisherFrame, 1);
          RtlUnwindEx(
            EstablisherFrame,
            (PVOID)(ImageBase + HandlerData[4 * v10 + 4]),
            ExceptionRecord,
            (PVOID)ExceptionRecord->ExceptionCode,
            DispatcherContext->ContextRecord,
            DispatcherContext->HistoryTable);
          _NLG_Return2();
        }
      }
      ++v10;
    }
  }
  return ExceptionContinueSearch;
}
