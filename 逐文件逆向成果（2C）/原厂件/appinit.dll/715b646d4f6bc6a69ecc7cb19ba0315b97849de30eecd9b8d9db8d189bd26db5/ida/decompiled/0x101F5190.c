int __stdcall sub_101F5190(int a1, _DWORD *a2, _DWORD *a3)
{
  _DWORD *v3; // edx
  _DWORD *v4; // eax
  unsigned int v5; // esi
  bool v6; // cf
  int v7; // eax
  int v9; // ecx

  v3 = a2;
  v4 = &unk_103CAC9C;
  v5 = 12;
  while ( *v3 == *v4 )
  {
    ++v3;
    ++v4;
    v6 = v5 < 4;
    v5 -= 4;
    if ( v6 )
    {
      *a3 = a1;
      v7 = a1 + 8;
      if ( a1 == 0 )
        v7 = 12;
      _InterlockedExchangeAdd((volatile signed __int32 *)v7, 1u);
      return 0;
    }
  }
  v9 = a1 + 4;
  if ( a1 == 0 )
    v9 = 8;
  return (***(int (__stdcall ****)(_DWORD, _DWORD *, _DWORD *))v9)(*(_DWORD *)v9, a2, a3);
}
