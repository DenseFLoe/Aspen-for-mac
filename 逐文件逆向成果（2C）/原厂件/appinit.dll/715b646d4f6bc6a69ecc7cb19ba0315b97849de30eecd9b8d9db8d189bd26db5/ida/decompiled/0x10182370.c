int __cdecl sub_10182370(int a1, int a2, unsigned int a3, int a4, int a5, unsigned int a6)
{
  int v6; // edi
  int v7; // eax
  unsigned int v9; // ebx
  unsigned int v10; // eax
  __int64 v11; // rax
  int v12; // edx
  int v13; // ecx

  v6 = 0;
  if ( *(_DWORD *)(a1 + 100) != 1 )
  {
    sub_10182EA0(a1, 0, 0, 0);
    v7 = *(_DWORD *)(a1 + 100);
    if ( v7 == 2 )
    {
      sub_100F7360(36, 107, 114, (int)"crypto\\rand\\drbg_lib.c", 588);
      return 0;
    }
    if ( v7 == 0 )
    {
      sub_100F7360(36, 107, 115, (int)"crypto\\rand\\drbg_lib.c", 592);
      return 0;
    }
  }
  if ( a3 > *(_DWORD *)(a1 + 36) )
  {
    sub_100F7360(36, 107, 117, (int)"crypto\\rand\\drbg_lib.c", 598);
    return 0;
  }
  v9 = a6;
  if ( a6 > *(_DWORD *)(a1 + 60) )
  {
    sub_100F7360(36, 107, 102, (int)"crypto\\rand\\drbg_lib.c", 602);
    return 0;
  }
  if ( *(_DWORD *)(a1 + 16) != dword_1054E12C )
  {
    *(_DWORD *)(a1 + 16) = dword_1054E12C;
    v6 = 1;
  }
  v10 = *(_DWORD *)(a1 + 68);
  if ( v10 != 0 && *(_DWORD *)(a1 + 64) >= v10 )
    v6 = 1;
  if ( *(__int64 *)(a1 + 80) > 0 )
  {
    v11 = unknown_libname_169(0);
    if ( v11 < *(_QWORD *)(a1 + 72) || v11 - *(_QWORD *)(a1 + 72) >= *(_QWORD *)(a1 + 80) )
      v6 = 1;
  }
  if ( *(_DWORD *)(a1 + 4) != 0 && (v12 = *(_DWORD *)(a1 + 88)) != 0 && *(_DWORD *)(*(_DWORD *)(a1 + 4) + 88) != v12
    || v6 != 0
    || a4 != 0 )
  {
    if ( sub_10182820(a1, a5, a6, a4) == 0 )
    {
      sub_100F7360(36, 107, 118, (int)"crypto\\rand\\drbg_lib.c", 631);
      return 0;
    }
    v13 = 0;
    v9 = 0;
  }
  else
  {
    v13 = a5;
  }
  if ( (*(int (__cdecl **)(int, int, unsigned int, int, unsigned int))(*(_DWORD *)(a1 + 240) + 8))(a1, a2, a3, v13, v9) != 0 )
  {
    ++*(_DWORD *)(a1 + 64);
    return 1;
  }
  else
  {
    *(_DWORD *)(a1 + 100) = 2;
    sub_100F7360(36, 107, 112, (int)"crypto\\rand\\drbg_lib.c", 640);
    return 0;
  }
}
