_DWORD *__fastcall sub_180336DA0(_DWORD *a1, _DWORD *a2)
{
  int v3; // [rsp+20h] [rbp-28h]
  int v4; // [rsp+24h] [rbp-24h]
  int v5; // [rsp+24h] [rbp-24h]
  int v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+2Ch] [rbp-1Ch]
  unsigned __int8 *v8; // [rsp+30h] [rbp-18h]
  _DWORD *v9; // [rsp+38h] [rbp-10h]

  v8 = byte_1804D6690;
  v9 = a2 + 6;
  v7 = a2[22];
  v4 = v7 >> 2;
  v3 = a2[(v7 >> 2) + 6];
  v6 = v7 & 3;
  if ( (v7 & 3) == 0 )
  {
    v3 = byte_1804D6690[0];
    v8 = &byte_1804D6690[1];
  }
  else if ( v6 != 1 )
  {
    if ( v6 == 2 )
    {
LABEL_8:
      v3 |= *v8++ << 16;
    }
    else if ( v6 != 3 )
    {
LABEL_10:
      v9[v4] = v3;
      v5 = v4 + 1;
      if ( (int)a2[22] >= 56 )
      {
        while ( v5 < 16 )
          v9[v5++] = 0;
        sub_180338030(a2, v9, 64);
        v5 = 0;
      }
      while ( v5 < 14 )
        v9[v5++] = 0;
      v9[14] = a2[4];
      v9[15] = a2[5];
      sub_180338030(a2, v9, 64);
      *a1 = *a2;
      a1[1] = a2[1];
      a1[2] = a2[2];
      a1[3] = a2[3];
      a2[22] = 0;
      return a2;
    }
    v3 |= *v8 << 24;
    goto LABEL_10;
  }
  v3 |= *v8++ << 8;
  goto LABEL_8;
}
