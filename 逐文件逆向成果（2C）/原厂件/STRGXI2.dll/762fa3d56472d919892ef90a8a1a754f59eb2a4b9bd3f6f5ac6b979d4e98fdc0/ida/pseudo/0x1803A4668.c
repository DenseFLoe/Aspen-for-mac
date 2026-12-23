__int64 __fastcall ld12told(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int16 v2; // r9
  unsigned int v3; // r8d
  int v4; // r10d
  __int16 v5; // r11
  unsigned int v6; // eax
  unsigned int v8; // edx
  __int16 v9; // r9
  int v10; // ecx
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v14; // [rsp+0h] [rbp-28h]
  unsigned int v15; // [rsp+4h] [rbp-24h]
  int v16; // [rsp+8h] [rbp-20h]

  v2 = a1[5];
  v3 = 0;
  v4 = *a1 << 16;
  v5 = v2 & 0x8000;
  v6 = *(_DWORD *)(a1 + 1);
  v8 = *(_DWORD *)(a1 + 3);
  v9 = v2 & 0x7FFF;
  v16 = v4;
  v14 = v8;
  if ( v4 < 0 && (v4 & 0x7FFFFFFF) != 0 )
  {
    v10 = 0;
    if ( v6 + 1 < v6 || v6 == -1 )
      v10 = 1;
    v15 = v6 + 1;
    v11 = 0;
    while ( v10 != 0 )
    {
      v12 = *(&v14 + v11);
      v10 = 0;
      if ( v12 + 1 < v12 || v12 == -1 )
        v10 = 1;
      *(&v14 + v11--) = v12 + 1;
      if ( v11 < 0 )
      {
        if ( v10 != 0 )
        {
          v8 = 0x80000000;
          ++v9;
          goto LABEL_15;
        }
        break;
      }
    }
    v8 = v14;
LABEL_15:
    v6 = v15;
  }
  *(_DWORD *)a2 = v6;
  *(_DWORD *)(a2 + 4) = v8;
  if ( v9 == 0x7FFF )
    v3 = 1;
  *(_WORD *)(a2 + 8) = v9 | v5;
  return v3;
}
