int __cdecl sub_10094BE0(
        LPCSTR lpName,
        LPSECURITY_ATTRIBUTES lpMutexAttributes,
        _DWORD *a3,
        DWORD dwMilliseconds,
        int a5)
{
  int v5; // ebp
  HANDLE MutexA; // eax
  void *v7; // esi
  DWORD v9; // eax

  v5 = 0;
  if ( sub_100621D0() )
    MutexA = CreateMutexA(nullptr, false, lpName);
  else
    MutexA = CreateMutexA(lpMutexAttributes, false, lpName);
  v7 = MutexA;
  if ( MutexA == nullptr )
    return 1;
  v9 = WaitForSingleObject(MutexA, dwMilliseconds);
  if ( v9 != 0 )
  {
    while ( v9 == 258 )
    {
      if ( ++v5 > a5 )
      {
        ReleaseMutex(v7);
        CloseHandle(v7);
        return 1;
      }
      v9 = WaitForSingleObject(v7, dwMilliseconds);
      if ( v9 == 0 )
        goto LABEL_10;
    }
    return 115;
  }
  else
  {
LABEL_10:
    *a3 = v7;
    return 0;
  }
}
