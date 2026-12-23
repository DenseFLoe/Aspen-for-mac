uintptr_t __cdecl beginthreadex(
        void *Security,
        unsigned int StackSize,
        _beginthreadex_proc_type StartAddress,
        void *ArgList,
        unsigned int InitFlag,
        unsigned int *ThrdAddr)
{
  DWORD LastError; // ebx
  SIZE_T v9; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // r8
  __int64 v15; // rax
  unsigned int *v16; // rcx
  DWORD dwCreationFlags; // eax
  DWORD *lpThreadId; // r8
  uintptr_t result; // rax
  char v20; // [rsp+60h] [rbp+18h] BYREF

  LastError = 0;
  v9 = StackSize;
  if ( StartAddress == nullptr )
  {
    *errno() = 22;
    invalid_parameter_noinfo();
    return 0;
  }
  v13 = (_QWORD *)calloc_crt(1, 1144);
  if ( v13 == nullptr )
  {
$error_return$12:
    free(v13);
    if ( LastError != 0 )
      dosmaperr(LastError);
    return 0;
  }
  v15 = getptd(v12, v11, v14);
  initptd(v13, *(_QWORD *)(v15 + 192));
  v16 = ThrdAddr;
  v13[1] = -1;
  dwCreationFlags = InitFlag;
  lpThreadId = (DWORD *)&v20;
  if ( v16 != nullptr )
    lpThreadId = v16;
  v13[18] = StartAddress;
  v13[19] = ArgList;
  result = (uintptr_t)CreateThread((LPSECURITY_ATTRIBUTES)Security, v9, threadstartex, v13, dwCreationFlags, lpThreadId);
  if ( result == 0 )
  {
    LastError = GetLastError();
    goto $error_return$12;
  }
  return result;
}
