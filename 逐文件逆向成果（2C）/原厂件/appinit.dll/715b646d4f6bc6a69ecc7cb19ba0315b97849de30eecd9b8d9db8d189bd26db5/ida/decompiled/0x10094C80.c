int __cdecl sub_10094C80(LPCSTR lpName, LPSECURITY_ATTRIBUTES lpMutexAttributes, _DWORD *a3)
{
  HANDLE MutexA; // eax
  HANDLE v4; // esi

  if ( sub_100621D0() )
    MutexA = CreateMutexA(nullptr, false, lpName);
  else
    MutexA = CreateMutexA(lpMutexAttributes, false, lpName);
  v4 = MutexA;
  if ( MutexA == nullptr )
    return 1;
  if ( WaitForSingleObject(MutexA, 0xFFFFFFFF) != 0 )
    return 115;
  *a3 = v4;
  return 0;
}
