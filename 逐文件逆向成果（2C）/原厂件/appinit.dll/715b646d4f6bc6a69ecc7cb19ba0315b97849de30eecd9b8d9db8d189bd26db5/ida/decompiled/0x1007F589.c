int __cdecl sub_1007F589(_DWORD *Src, int a2)
{
  int v2; // ebx
  int v4; // eax
  unsigned int v5; // ecx
  int v6; // edi
  int v7; // edx
  unsigned int v8; // ecx
  bool v9; // cf
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // eax
  int v17; // eax
  int v18; // ecx
  int v19; // [esp-10h] [ebp-2Ch]
  int v20; // [esp+Ch] [ebp-10h] BYREF
  unsigned int v21; // [esp+10h] [ebp-Ch] BYREF
  __int64 v22; // [esp+14h] [ebp-8h] BYREF

  v20 = 0;
  v21 = 0;
  v2 = 0;
  v22 = 0;
  if ( Src != nullptr && Src[23] == 1 )
  {
    if ( Src[21] == 0 && Src[19] == 0 )
      return 5005;
    v4 = Src[19];
    if ( v4 > 0 )
      Src[19] = v4 - 1;
    if ( Src[20] != 1 )
    {
      if ( sub_1001447C(&v21) != 0 )
      {
        v20 = 5002;
        sub_100149D8(4, off_10408B50[0], 703, (const char *)0xF0);
LABEL_51:
        Src[24] = v20;
        goto LABEL_52;
      }
      v5 = Src[14];
      if ( *((_QWORD *)Src + 7) != 0 )
      {
        if ( (int)Src[15] < 0 || (int)Src[15] <= 0 && v5 <= v21 )
          v6 = v21 - v5;
        else
          v6 = v5 - v21;
      }
      else
      {
        v6 = 0;
      }
      if ( sub_100B129E(Src) == 1 )
      {
        v7 = Src[16];
        v8 = 3600 * Src[6];
        if ( v7 + v6 < v8 )
        {
          v9 = __CFADD__(v6, Src[16]);
          Src[16] += v6;
          v2 = v6;
          Src[17] += v9;
        }
        else
        {
          Src[20] = 1;
          Src[16] = v8;
          Src[17] = 0;
          v20 = 5001;
          v2 = v8 - v7;
          sub_100149D8(4, off_10408B50[0], 728, (const char *)0x4B);
        }
      }
      Src[14] = v21;
      Src[15] = 0;
      if ( sub_100B12AB(Src) == 1 && *((_QWORD *)Src + 5) != 0 && *((_QWORD *)Src + 6) != 0 )
      {
        if ( sub_100B108E(&v22) != 0 )
        {
          v20 = 5002;
          sub_100149D8(4, off_10408B50[0], 752, (const char *)0xF0);
LABEL_52:
          sub_100149D8(2, off_10408B50[0], 848, "leaving with return code :%d ", v20);
          return v20;
        }
        if ( v22 > *((_QWORD *)Src + 6) )
        {
          Src[20] = 1;
          sub_100149D8(4, off_10408B50[0], 759, (const char *)0x4B);
        }
      }
      if ( sub_100B1291(Src) == 1 && Src[18] >= Src[7] )
      {
        Src[20] = 1;
        sub_100149D8(4, off_10408B50[0], 771, (const char *)0x4B);
      }
      if ( Src[20] == 1 )
      {
        v19 = Src[25];
        Src[20] = 1;
        v10 = sub_100B0D96(Src[26], 0, v19, Src, 8u);
        if ( v10 != 0 )
        {
          v11 = sub_100B130A(&v20, v10);
          v12 = v20;
          if ( v11 != 0 )
            v12 = 5008;
          v20 = v12;
        }
      }
      if ( sub_100B129E(Src) == 1 )
      {
        v13 = sub_100B064D(Src[26], 0, Src[25], Src, 8u, v2, 0, (int)(Src + 16), (int)(Src + 18));
        v14 = sub_100B130A(&v20, v13);
        v15 = v20;
        if ( v14 != 0 )
          v15 = 5008;
        v20 = v15;
      }
    }
    if ( a2 == 8 || a2 == 7 )
    {
      v16 = sub_1002242B(0);
      v17 = sub_100B130A(&v20, v16);
      v18 = v20;
      if ( v17 != 0 )
        v18 = 5008;
      v20 = v18;
    }
    if ( a2 == 5 || a2 == 7 )
    {
      Src[19] = 0;
      Src[14] = 0;
      Src[15] = 0;
    }
    if ( Src[19] == 0 )
    {
      Src[14] = 0;
      Src[15] = 0;
    }
    goto LABEL_51;
  }
  return 5003;
}
