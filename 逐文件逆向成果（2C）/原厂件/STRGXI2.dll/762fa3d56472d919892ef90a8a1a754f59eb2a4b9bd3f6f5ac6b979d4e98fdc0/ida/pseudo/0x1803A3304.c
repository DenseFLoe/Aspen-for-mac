__int64 __fastcall RoundMan(__int64 a1, int a2)
{
  int v2; // r10d
  unsigned int v3; // ebx
  int v6; // edx
  int v7; // edi
  unsigned __int8 v8; // r14
  int v9; // eax
  __int64 j; // rcx
  int v11; // ebp
  unsigned int v12; // eax
  unsigned int v13; // r10d
  int v14; // ecx
  unsigned int v15; // edx
  __int64 i; // rdx
  unsigned int v17; // eax

  v2 = a2 - 1;
  v3 = 0;
  v6 = (a2 >> 31) & 0x1F;
  v7 = (v6 + a2) >> 5;
  v8 = 31 - (((v6 + a2) & 0x1F) - v6);
  v9 = *(_DWORD *)(a1 + 4LL * v7);
  if ( _bittest(&v9, v8) )
  {
    if ( (~(-1 << v8) & *(_DWORD *)(a1 + 4LL * v7)) != 0 )
    {
LABEL_8:
      v11 = v2 / 32;
      v12 = *(_DWORD *)(a1 + 4LL * (v2 / 32));
      v13 = 1 << (31 - v2 % 32);
      v14 = 0;
      v15 = v12 + v13;
      if ( v12 + v13 < v12 || v15 < v13 )
        v14 = 1;
      *(_DWORD *)(a1 + 4LL * v11) = v15;
      for ( i = v11 - 1; i >= 0; *(_DWORD *)(a1 + 4 * i--) = v17 + 1 )
      {
        if ( v14 == 0 )
          break;
        v17 = *(_DWORD *)(a1 + 4 * i);
        v14 = 0;
        if ( v17 + 1 < v17 || v17 == -1 )
          v14 = 1;
      }
      v3 = v14;
    }
    else
    {
      for ( j = v7 + 1; j < 3; ++j )
      {
        if ( *(_DWORD *)(a1 + 4 * j) != 0 )
          goto LABEL_8;
      }
    }
  }
  *(_DWORD *)(a1 + 4LL * v7) &= -1 << v8;
  if ( v7 + 1 < 3LL )
    memset((void *)(a1 + 4LL * (v7 + 1)), 0, 4 * (3LL - (v7 + 1)));
  return v3;
}
