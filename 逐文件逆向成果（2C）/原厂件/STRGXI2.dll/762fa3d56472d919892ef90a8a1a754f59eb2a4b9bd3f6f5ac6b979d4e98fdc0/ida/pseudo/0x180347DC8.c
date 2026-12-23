__int64 __fastcall Dscale(_WORD *a1, int a2)
{
  __int16 v4; // cx
  double v7; // xmm0_8
  int v8; // r11d
  __int16 v9; // cx
  __int16 v10; // r14
  unsigned __int16 v11; // si
  __int16 v12; // dx
  __int16 v13; // r9
  __int16 v14; // cx
  __int64 v15; // r8
  __int16 v16; // r11
  unsigned __int16 v17; // dx
  unsigned __int16 v18; // r8
  __int16 v19; // ax
  unsigned __int16 v20; // dx
  __int16 v21; // ax
  bool v22; // zf

  v4 = (a1[3] >> 4) & 0x7FF;
  if ( v4 == 2047 )
  {
    if ( (a1[3] & 0xF) != 0 || a1[2] != 0 || a1[1] != 0 || *a1 != 0 )
      return 2;
    else
      return 1;
  }
  if ( v4 == 0 )
  {
    v4 = unknown_libname_1129(a1);
    if ( v4 > 0 )
      return 0;
  }
  if ( a2 <= 0 || 2047 - v4 > a2 )
  {
    if ( -v4 < a2 )
    {
      a1[3] &= 0x800Fu;
      a1[3] |= 16 * (v4 + a2);
      return 0xFFFFFFFFLL;
    }
    v8 = v4 + a2 - 1;
    v9 = a1[3] & 0xF | 0x10;
    v10 = a1[3] & 0x8000;
    a1[3] = v9;
    if ( (unsigned int)(v8 + 53) > 0x34 )
    {
      a1[3] = v10;
      *(_DWORD *)(a1 + 1) = 0;
      *a1 = 0;
    }
    else
    {
      v11 = 0;
      if ( (__int16)v8 <= -16 )
      {
        v12 = a1[1];
        v13 = v9;
        v14 = a1[2];
        v15 = (unsigned __int16)(((unsigned __int16)(-16 - v8) >> 4) + 1);
        LOWORD(v8) = 16 * v15 + v8;
        do
        {
          v11 = *a1 | (v11 != 0);
          *a1 = v12;
          v12 = v14;
          v14 = v13;
          v13 = 0;
          --v15;
        }
        while ( v15 != 0 );
        a1[3] = 0;
        a1[2] = v14;
        a1[1] = v12;
      }
      v16 = -(__int16)v8;
      if ( v16 != 0 )
      {
        v17 = a1[1];
        v11 = (v11 != 0) | (unsigned __int16)(*a1 << (16 - v16));
        v18 = a1[2];
        *a1 = (*a1 >> v16) | (v17 << (16 - v16));
        v19 = (v17 >> v16) | (v18 << (16 - v16));
        v20 = a1[3];
        a1[1] = v19;
        a1[3] = v20 >> v16;
        a1[2] = (v18 >> v16) | (v20 << (16 - v16));
      }
      a1[3] |= v10;
      v21 = a1[3];
      if ( v11 > 0x8000u || v11 == 0x8000 && (*(_BYTE *)a1 & 1) != 0 )
      {
        v22 = (*a1)++ == 0xFFFF;
        if ( v22 )
        {
          v22 = a1[1]++ == 0xFFFF;
          if ( v22 )
          {
            v22 = a1[2]++ == 0xFFFF;
            if ( v22 )
            {
              a1[3] = v21 + 1;
              return 0xFFFFFFFFLL;
            }
          }
        }
      }
      if ( v21 != v10 || a1[2] != 0 || a1[1] != 0 || *a1 != 0 )
        return 0xFFFFFFFFLL;
    }
    return 0;
  }
  v7 = *(double *)&qword_1804D67B8;
  if ( (__int16)a1[3] < 0 )
    v7 = -*(double *)&qword_1804D67B8;
  *(double *)a1 = v7;
  return 1;
}
