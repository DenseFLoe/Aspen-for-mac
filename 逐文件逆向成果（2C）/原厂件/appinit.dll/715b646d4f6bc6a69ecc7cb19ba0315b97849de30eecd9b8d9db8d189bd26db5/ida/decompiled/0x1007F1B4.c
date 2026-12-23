const char *__cdecl sub_1007F1B4(int a1, void **a2, char *Str, int a4)
{
  void *v4; // eax
  const char *v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  const char *v10; // eax
  _DWORD *v11; // eax
  _DWORD *v12; // eax
  const char *v13; // eax
  const char *v14; // [esp+10h] [ebp-CCh] BYREF
  int v15; // [esp+14h] [ebp-C8h] BYREF
  _BYTE Src[12]; // [esp+18h] [ebp-C4h] BYREF
  int v17[46]; // [esp+24h] [ebp-B8h] BYREF

  v14 = nullptr;
  v15 = 9;
  if ( a1 != 0 && Str != nullptr && a4 == 17 )
  {
    sub_100149D8(2, off_10408B48[0], 129, "Entered!!");
    v4 = sub_10014645(0x70u);
    *a2 = v4;
    if ( v4 == nullptr )
    {
      sub_100149D8(4, off_10408B48[0], 136, (const char *)0xAA);
      return (const char *)5002;
    }
    memset(v4, 0, 0x70u);
    memset(v17, 0, sizeof(v17));
    v6 = (const char *)sub_100B10CD(*a2, a1);
    v14 = v6;
    if ( v6 != nullptr )
    {
      if ( *a2 != nullptr )
      {
        free(*a2);
        v6 = v14;
        *a2 = nullptr;
      }
      sub_100149D8(4, off_10408B48[0], 151, v6);
      return v14;
    }
    sub_1001516C(Str, 17, Src, (__int16 *)&v15);
    memmove(*a2, Src, (__int16)v15);
    v7 = sub_100B0877(*((_DWORD *)*a2 + 26), 0, *((_DWORD *)*a2 + 25), *a2, 8u, (int)v17, nullptr);
    v8 = sub_100B130A(&v14, v7);
    v9 = (int)v14;
    if ( v8 != 0 )
      v9 = 5008;
    v14 = (const char *)v9;
    if ( v9 != 0 )
    {
      v11 = *a2;
      v11[21] = v9 == 5004;
    }
    else
    {
      v10 = (const char *)sub_100B13A7(*a2, v17);
      v14 = v10;
      if ( v10 != nullptr )
      {
        if ( *a2 != nullptr )
        {
          free(*a2);
          v10 = v14;
          *a2 = nullptr;
        }
        sub_100149D8(4, off_10408B48[0], 178, v10);
        return v14;
      }
    }
    *((_DWORD *)*a2 + 23) = 1;
    *((_DWORD *)*a2 + 24) = v14;
    v12 = *a2;
    v12[14] = 0;
    v12[15] = 0;
    v13 = v14;
    if ( v14 == (const char *)5004 || v14 == (const char *)5008 )
    {
      v13 = nullptr;
      v14 = nullptr;
    }
    sub_100149D8(2, off_10408B48[0], 212, "leaving with return Code:%d", v13);
    return v14;
  }
  return (const char *)5003;
}
