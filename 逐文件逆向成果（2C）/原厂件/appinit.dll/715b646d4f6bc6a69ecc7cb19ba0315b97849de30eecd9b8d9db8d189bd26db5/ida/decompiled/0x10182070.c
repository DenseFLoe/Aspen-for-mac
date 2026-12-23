int __cdecl sub_10182070(int a1, int a2, unsigned int a3)
{
  int v4; // edi
  _DWORD *v5; // eax
  unsigned int v6; // ebp
  unsigned int v7; // edx
  unsigned int v8; // ebx
  bool v9; // zf
  int v10; // eax
  unsigned int v11; // eax
  __int64 v12; // rax
  int v13; // ecx
  void *v15; // [esp+8h] [ebp-Ch]
  void *v16; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v17; // [esp+10h] [ebp-4h]
  unsigned int v18; // [esp+18h] [ebp+4h]

  v4 = 0;
  v16 = nullptr;
  if ( *(_DWORD *)(a1 + 28) != 0 )
    goto LABEL_4;
  if ( *(_DWORD *)(a1 + 12) == 0 )
    return v4;
  v5 = sub_1016DE10(0, 0, *(_DWORD *)(a1 + 60));
  *(_DWORD *)(a1 + 28) = v5;
  if ( v5 != nullptr )
  {
LABEL_4:
    v6 = a3;
    v7 = sub_1016D8D0(*(int **)(a1 + 28), &v16);
    v18 = v7;
    while ( v6 != 0 )
    {
      v8 = v6;
      if ( v6 > *(_DWORD *)(a1 + 36) )
        v8 = *(_DWORD *)(a1 + 36);
      v4 = 0;
      v9 = *(_DWORD *)(a1 + 100) == 1;
      v17 = v7;
      v15 = v16;
      if ( !v9 )
      {
        sub_10182EA0(a1, 0, 0, 0);
        v10 = *(_DWORD *)(a1 + 100);
        if ( v10 == 2 )
        {
          sub_100F7360(36, 107, 114, (int)"crypto\\rand\\drbg_lib.c", 588);
          goto LABEL_37;
        }
        if ( v10 == 0 )
        {
          sub_100F7360(36, 107, 115, (int)"crypto\\rand\\drbg_lib.c", 592);
          v4 = 0;
          goto LABEL_37;
        }
        v7 = v18;
      }
      if ( v8 <= *(_DWORD *)(a1 + 36) )
      {
        if ( v7 <= *(_DWORD *)(a1 + 60) )
        {
          if ( *(_DWORD *)(a1 + 16) != dword_1054E12C )
          {
            *(_DWORD *)(a1 + 16) = dword_1054E12C;
            v4 = 1;
          }
          v11 = *(_DWORD *)(a1 + 68);
          if ( v11 != 0 && *(_DWORD *)(a1 + 64) >= v11 )
            v4 = 1;
          if ( *(__int64 *)(a1 + 80) > 0 )
          {
            v12 = unknown_libname_169(0);
            if ( v12 < *(_QWORD *)(a1 + 72) || v12 - *(_QWORD *)(a1 + 72) >= *(_QWORD *)(a1 + 80) )
              v4 = 1;
            v7 = v18;
          }
          if ( (*(_DWORD *)(a1 + 4) == 0
             || (v13 = *(_DWORD *)(a1 + 88)) == 0
             || *(_DWORD *)(*(_DWORD *)(a1 + 4) + 88) == v13)
            && v4 == 0 )
          {
            goto LABEL_34;
          }
          if ( sub_10182820(a1, v15, v7, 0) != 0 )
          {
            v15 = nullptr;
            v17 = 0;
LABEL_34:
            if ( (*(int (__cdecl **)(int, int, unsigned int, void *, unsigned int))(*(_DWORD *)(a1 + 240) + 8))(
                   a1,
                   a2,
                   v8,
                   v15,
                   v17) != 0 )
            {
              ++*(_DWORD *)(a1 + 64);
              v4 = 1;
            }
            else
            {
              *(_DWORD *)(a1 + 100) = 2;
              sub_100F7360(36, 107, 112, (int)"crypto\\rand\\drbg_lib.c", 640);
              v4 = 0;
            }
            goto LABEL_37;
          }
          sub_100F7360(36, 107, 118, (int)"crypto\\rand\\drbg_lib.c", 631);
          v4 = 0;
        }
        else
        {
          sub_100F7360(36, 107, 102, (int)"crypto\\rand\\drbg_lib.c", 602);
          v4 = 0;
        }
      }
      else
      {
        sub_100F7360(36, 107, 117, (int)"crypto\\rand\\drbg_lib.c", 598);
        v4 = 0;
      }
LABEL_37:
      if ( v4 == 0 )
        goto LABEL_40;
      a2 += v8;
      v7 = v18;
      v6 -= v8;
    }
    v4 = 1;
  }
LABEL_40:
  if ( v16 != nullptr )
    sub_1016D860(*(_DWORD **)(a1 + 28), v16);
  return v4;
}
