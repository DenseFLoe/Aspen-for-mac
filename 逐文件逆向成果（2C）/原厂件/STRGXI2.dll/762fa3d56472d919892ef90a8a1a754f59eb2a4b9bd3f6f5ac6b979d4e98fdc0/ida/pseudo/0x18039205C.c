__int64 __fastcall validate_param_reuseA(__int64 a1, int a2, char a3, int a4)
{
  char v4; // r10
  unsigned int v8; // edx
  __int64 v9; // r14
  unsigned __int8 v10; // r10
  int v11; // ecx
  int v12; // r9d
  unsigned __int8 v13; // r8
  int v15; // ecx
  bool v16; // zf
  unsigned int v17; // ecx

  v4 = *(_BYTE *)(a1 + 16);
  if ( v4 != 112 && a3 != 112 )
  {
    v8 = 0;
    if ( ((v4 - 83) & 0xDF) != 0 )
    {
      if ( ((a3 - 83) & 0xDF) != 0 )
      {
        v9 = 0x120821001LL;
        if ( (unsigned __int8)(v4 - 88) <= 0x20u && _bittest64(&v9, (unsigned __int8)(v4 - 88))
          || (unsigned __int8)(a3 - 88) <= 0x20u && _bittest64(&v9, (unsigned __int8)(a3 - 88)) )
        {
          v10 = v4 - 88;
          v11 = 1;
          if ( v10 > 0x20u || (v12 = 1, !_bittest64(&v9, v10)) )
            v12 = 0;
          v13 = a3 - 88;
          if ( v13 > 0x20u || !_bittest64(&v9, v13) )
            v11 = 0;
          if ( v12 != v11 )
            return 0;
          v15 = *(_DWORD *)(a1 + 20);
          if ( ((a4 ^ v15) & 0x10000) != 0 || (((unsigned __int8)a4 ^ (unsigned __int8)v15) & 0x20) != 0 )
            return 0;
        }
        v16 = *(_DWORD *)a1 == a2;
        goto LABEL_25;
      }
    }
    else if ( (((v4 - 83) & 0xDF) == 0) == (((a3 - 83) & 0xDF) == 0) )
    {
      v17 = 1;
      if ( ((*(_DWORD *)(a1 + 20) & 0x810) != 0) == ((a4 & 0x810) != 0) )
        return v17;
    }
    return 0;
  }
  v8 = 0;
  v16 = v4 == a3;
LABEL_25:
  LOBYTE(v8) = v16;
  return v8;
}
