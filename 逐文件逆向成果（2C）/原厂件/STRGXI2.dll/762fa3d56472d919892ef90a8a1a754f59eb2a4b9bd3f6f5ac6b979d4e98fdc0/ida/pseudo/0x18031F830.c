__int64 __fastcall sub_18031F830(__int64 a1)
{
  HANDLE MutexA; // rax
  unsigned __int8 v3; // [rsp+20h] [rbp-38h]
  const CHAR *v4; // [rsp+28h] [rbp-30h]

  v3 = 0;
  if ( *(_QWORD *)(a1 + 24) != 0 )
  {
    v4 = (const CHAR *)(a1 + 8);
    if ( *(_QWORD *)(a1 + 32) < 0x10u )
      MutexA = CreateMutexA(nullptr, false, v4);
    else
      MutexA = CreateMutexA(nullptr, false, *(LPCSTR *)v4);
    *(_QWORD *)a1 = MutexA;
    if ( *(_QWORD *)a1 != 0 && WaitForSingleObject(*(HANDLE *)a1, 0xFFFFFFFF) == 0 )
      return 1;
  }
  return v3;
}
