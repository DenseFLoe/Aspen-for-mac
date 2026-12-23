int __cdecl sub_1007FE4D(_DWORD *Src, _DWORD *a2)
{
  int v2; // ebx
  int v4; // eax
  int v5; // edx
  unsigned int v6; // edi
  int v7; // edi
  bool v8; // cf
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // ecx
  int v14; // [esp+Ch] [ebp-Ch] BYREF
  __int64 v15; // [esp+10h] [ebp-8h] BYREF

  v14 = 0;
  v2 = 0;
  v15 = 0;
  if ( Src != nullptr && Src[23] == 1 && a2 != nullptr )
  {
    if ( Src[21] == 0 && Src[19] == 0 )
      return 5005;
    v4 = Src[19];
    if ( v4 > 0 )
      Src[19] = v4 - 1;
    if ( Src[20] != 1 )
    {
      v5 = Src[15];
      v6 = *a2 + a2[1];
      if ( *((_QWORD *)Src + 7) != 0 && (v5 < 0 || v5 <= 0 && v6 >= Src[14]) )
        v7 = v6 - Src[14];
      else
        v7 = 0;
      v8 = __CFADD__(v7, Src[14]);
      Src[14] += v7;
      Src[15] = v5 + v8;
      if ( sub_100B129E(Src) == 1
        && (v8 = __CFADD__(v7, Src[16]),
            Src[16] += v7,
            v9 = Src[6],
            v2 = v7,
            Src[17] += v8,
            *((_QWORD *)Src + 8) >= (__int64)(unsigned int)(3600 * v9)) )
      {
        Src[20] = 1;
        sub_100149D8(4, off_10408B70, 1179, (const char *)0x4B);
      }
      else
      {
        if ( sub_100B12AB(Src) == 1 && *((_QWORD *)Src + 5) != 0 && *((_QWORD *)Src + 6) != 0 )
        {
          if ( sub_100B108E(&v15) != 0 )
          {
            v14 = 5002;
            sub_100149D8(4, off_10408B70, 1195, (const char *)0xF0);
LABEL_40:
            sub_100149D8(2, off_10408B70, 1266, "leaving with return code :%d ", v14);
            return v14;
          }
          if ( v15 > *((_QWORD *)Src + 6) )
          {
            Src[20] = 1;
            sub_100149D8(4, off_10408B70, 1202, (const char *)0x4B);
          }
        }
        if ( sub_100B1291(Src) == 1 && Src[18] >= Src[7] )
        {
          Src[20] = 1;
          sub_100149D8(4, off_10408B70, 1214, (const char *)0x4B);
        }
      }
      if ( Src[20] == 1 )
      {
        v10 = sub_100B0D96(Src[26], 0, Src[25], Src, 8u);
        if ( v10 != 0 && sub_100B130A(&v14, v10) != 0 )
          v14 = 5008;
      }
      else if ( v14 == 0 && v2 != 0 )
      {
        v11 = sub_100B064D(Src[26], 0, Src[25], Src, 8u, v2, 0, (int)(Src + 16), (int)(Src + 18));
        v12 = sub_100B130A(&v14, v11);
        v13 = v14;
        if ( v12 != 0 )
          v13 = 5008;
        v14 = v13;
      }
    }
    if ( Src[19] == 0 )
    {
      Src[14] = 0;
      Src[15] = 0;
    }
    goto LABEL_40;
  }
  return 5003;
}
