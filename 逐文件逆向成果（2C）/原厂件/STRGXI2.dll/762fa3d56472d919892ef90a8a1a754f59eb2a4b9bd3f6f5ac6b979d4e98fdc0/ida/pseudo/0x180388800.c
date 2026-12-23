LONG __fastcall call_reportfault(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  BOOL v6; // edi
  LONG result; // eax
  struct _EXCEPTION_POINTERS v8; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v9[20]; // [rsp+38h] [rbp-D0h] BYREF
  struct _CONTEXT ContextRecord; // [rsp+D8h] [rbp-30h] BYREF
  DWORD64 retaddr; // [rsp+5C0h] [rbp+4B8h]
  __int64 v12; // [rsp+5C8h] [rbp+4C0h] BYREF

  v5 = a1;
  if ( (_DWORD)a1 != -1 )
    sub_180390428(a1);
  memset(v9, 0, 152);
  v8.ExceptionRecord = (PEXCEPTION_RECORD)v9;
  v8.ContextRecord = &ContextRecord;
  _crtCaptureCurrentContext(&ContextRecord);
  ContextRecord.Rip = retaddr;
  v9[0] = __PAIR64__(a3, a2);
  ContextRecord.Rsp = (DWORD64)&v12;
  v9[2] = retaddr;
  v6 = IsDebuggerPresent();
  result = _crtUnhandledException(&v8);
  if ( result == 0 && !v6 && v5 != -1 )
    return sub_180390428(v5);
  return result;
}
