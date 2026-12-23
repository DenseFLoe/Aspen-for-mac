BOOL __cdecl sub_10182610(int a1, int a2, unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // edx
  unsigned int v6; // ebp
  unsigned int v7; // ebx
  unsigned int v8; // edi
  int v9; // ecx
  __int16 v10; // ax
  int v11; // ecx
  int v12; // eax
  int v13; // ecx
  int (__cdecl *v14)(int, int *, int, unsigned int, unsigned int, _DWORD); // eax
  int v15; // eax
  int (__cdecl *v16)(int, int *, int, int, _DWORD); // ecx
  unsigned int v17; // eax
  __int64 v18; // rax
  void (__cdecl *v19)(int, int, unsigned int); // ecx
  void (__cdecl *v20)(int, int, unsigned int); // ecx
  unsigned int v22; // [esp+10h] [ebp-10h]
  int v23; // [esp+14h] [ebp-Ch] BYREF
  int v24; // [esp+18h] [ebp-8h] BYREF
  int v25; // [esp+1Ch] [ebp-4h]
  int v26; // [esp+24h] [ebp+4h]

  v4 = *(_DWORD *)(a1 + 32);
  v5 = *(_DWORD *)(a1 + 44);
  v6 = *(_DWORD *)(a1 + 40);
  v7 = 0;
  v8 = 0;
  v24 = 0;
  v23 = 0;
  v26 = v4;
  v22 = v5;
  if ( a3 <= *(_DWORD *)(a1 + 56) )
  {
    if ( *(_DWORD *)(a1 + 240) != 0 )
    {
      v9 = *(_DWORD *)(a1 + 100);
      if ( v9 != 0 )
      {
        v10 = 103;
        if ( v9 == 2 )
          v10 = 114;
        sub_100F7360(36, 108, v10, (int)"crypto\\rand\\drbg_lib.c", 312);
      }
      else
      {
        v11 = *(_DWORD *)(a1 + 48);
        *(_DWORD *)(a1 + 100) = 2;
        if ( v11 != 0 && *(_DWORD *)(a1 + 252) == 0 )
        {
          v26 = v4 / 2 + v4;
          v6 += v11;
          v5 += *(_DWORD *)(a1 + 52);
          v22 += *(_DWORD *)(a1 + 52);
        }
        v12 = *(_DWORD *)(a1 + 88);
        *(_DWORD *)(a1 + 92) = v12;
        if ( v12 != 0 )
        {
          v13 = v12 + 1;
          v25 = 1;
          if ( v12 == -1 )
            v13 = v25;
          *(_DWORD *)(a1 + 92) = v13;
        }
        v14 = *(int (__cdecl **)(int, int *, int, unsigned int, unsigned int, _DWORD))(a1 + 244);
        if ( v14 != nullptr )
          v8 = v14(a1, &v23, v26, v6, v5, 0);
        if ( v8 < v6 || v8 > v22 )
        {
          sub_100F7360(36, 108, 110, (int)"crypto\\rand\\drbg_lib.c", 342);
        }
        else
        {
          v15 = *(_DWORD *)(a1 + 48);
          if ( v15 != 0
            && (v16 = *(int (__cdecl **)(int, int *, int, int, _DWORD))(a1 + 252)) != nullptr
            && ((v17 = v16(a1, &v24, *(_DWORD *)(a1 + 32) / 2, v15, *(_DWORD *)(a1 + 52)),
                 v7 = v17,
                 v17 < *(_DWORD *)(a1 + 48))
             || v17 > *(_DWORD *)(a1 + 52)) )
          {
            sub_100F7360(36, 108, 111, (int)"crypto\\rand\\drbg_lib.c", 350);
          }
          else if ( (**(int (__cdecl ***)(int, int, unsigned int, int, unsigned int, int, unsigned int))(a1 + 240))(
                      a1,
                      v23,
                      v8,
                      v24,
                      v7,
                      a2,
                      a3) != 0 )
          {
            *(_DWORD *)(a1 + 100) = 1;
            *(_DWORD *)(a1 + 64) = 1;
            v18 = unknown_libname_169(0);
            *(_DWORD *)(a1 + 72) = v18;
            LODWORD(v18) = *(_DWORD *)(a1 + 92);
            *(_DWORD *)(a1 + 76) = HIDWORD(v18);
            *(_DWORD *)(a1 + 88) = v18;
          }
          else
          {
            sub_100F7360(36, 108, 108, (int)"crypto\\rand\\drbg_lib.c", 357);
          }
        }
      }
    }
    else
    {
      sub_100F7360(36, 108, 128, (int)"crypto\\rand\\drbg_lib.c", 305);
    }
  }
  else
  {
    sub_100F7360(36, 108, 116, (int)"crypto\\rand\\drbg_lib.c", 299);
  }
  if ( v23 != 0 )
  {
    v19 = *(void (__cdecl **)(int, int, unsigned int))(a1 + 248);
    if ( v19 != nullptr )
      v19(a1, v23, v8);
  }
  if ( v24 != 0 )
  {
    v20 = *(void (__cdecl **)(int, int, unsigned int))(a1 + 256);
    if ( v20 != nullptr )
      v20(a1, v24, v7);
  }
  return *(_DWORD *)(a1 + 100) == 1;
}
