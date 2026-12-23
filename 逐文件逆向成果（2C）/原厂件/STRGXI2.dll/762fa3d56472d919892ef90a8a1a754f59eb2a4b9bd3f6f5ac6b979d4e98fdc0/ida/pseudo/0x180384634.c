LONG __fastcall _crtUnhandledException(struct _EXCEPTION_POINTERS *a1)
{
  SetUnhandledExceptionFilter(nullptr);
  return UnhandledExceptionFilter(a1);
}
