__int64 __fastcall sub_1800473E0(const char *a1, const char *a2, unsigned int a3, char a4, int a5)
{
  const CHAR *v9; // r8
  struct _SECURITY_ATTRIBUTES *p_MutexAttributes; // rcx
  HANDLE MutexA; // rdi
  unsigned int v13; // ebx
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+50h] [rbp-28h] BYREF

  if ( sub_18002D150() )
  {
    if ( (unsigned int)sub_18002D180((__int64)&MutexAttributes) != 0 )
      return 898;
    v9 = Name;
    p_MutexAttributes = &MutexAttributes;
  }
  else
  {
    v9 = aTrialMutex_0;
    p_MutexAttributes = nullptr;
  }
  MutexA = CreateMutexA(p_MutexAttributes, false, v9);
  if ( MutexA == nullptr )
    return 898;
  while ( WaitForSingleObject(MutexA, 0xFFFFFFFF) != 0 )
    ;
  v13 = sub_180047170(a1, a2, a3, a4, a5);
  ReleaseMutex(MutexA);
  CloseHandle(MutexA);
  return v13;
}
