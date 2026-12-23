int __cdecl sub_10182990(int a1, int a2, int a3)
{
  int v3; // ebx
  int v4; // edi
  int v5; // eax
  int v6; // edi

  v3 = a3;
  v4 = a2;
  if ( a2 == 0 && a3 == 0 )
  {
    v4 = dword_1040C528;
    v3 = dword_1053E414;
  }
  v5 = *(_DWORD *)(a1 + 12);
  if ( v5 != 0 && (v4 != v5 || v3 != *(unsigned __int16 *)(a1 + 20)) )
  {
    (*(void (__cdecl **)(int))(*(_DWORD *)(a1 + 240) + 12))(a1);
    sub_1016DDD0(*(void **)(a1 + 28));
    *(_DWORD *)(a1 + 28) = 0;
  }
  *(_DWORD *)(a1 + 100) = 0;
  *(_WORD *)(a1 + 20) = v3;
  *(_DWORD *)(a1 + 12) = v4;
  if ( v4 != 0 )
  {
    if ( (unsigned int)(v4 - 904) > 2 )
    {
      *(_DWORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 240) = 0;
      sub_100F7360(36, 104, 120, (int)"crypto\\rand\\drbg_lib.c", 128);
      return 0;
    }
    else
    {
      v6 = sub_1019C500(a1);
      if ( v6 == 0 )
      {
        *(_DWORD *)(a1 + 100) = 2;
        sub_100F7360(36, 104, 107, (int)"crypto\\rand\\drbg_lib.c", 143);
      }
      return v6;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 240) = 0;
    return 1;
  }
}
