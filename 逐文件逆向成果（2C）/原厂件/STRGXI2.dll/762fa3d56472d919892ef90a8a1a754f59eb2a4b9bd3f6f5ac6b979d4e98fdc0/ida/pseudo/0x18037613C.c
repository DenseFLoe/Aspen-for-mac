__int64 __fastcall _GSHandlerCheck_SEH(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  char *v8; // rbx
  int v9; // r11d
  unsigned int v10; // edx

  v8 = (char *)DispatcherContext->HandlerData + 16 * *(unsigned int *)DispatcherContext->HandlerData;
  _GSHandlerCheckCommon((__int64)EstablisherFrame, (__int64)DispatcherContext);
  v9 = *((_DWORD *)v8 + 1) & 2;
  v10 = 1;
  if ( (ExceptionRecord->ExceptionFlags & 0x66) == 0 )
    v9 = *((_DWORD *)v8 + 1) & 1;
  if ( v9 != 0 )
    return (unsigned int)_C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
  return v10;
}
