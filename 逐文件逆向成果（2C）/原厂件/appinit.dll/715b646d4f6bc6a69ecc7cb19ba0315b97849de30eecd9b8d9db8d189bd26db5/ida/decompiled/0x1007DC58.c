int __cdecl sub_1007DC58(int a1, int a2, char *Str, char *Destination, char *a5, char *Str1, char *Buffer)
{
  int v7; // eax
  int v8; // ebp
  char *v9; // esi
  int v10; // ebx
  int v11; // edi
  int v12; // eax
  int v13; // edi
  const char *v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  char *v20; // eax
  char *v22; // eax
  char *v23; // edi
  void *Src; // [esp+10h] [ebp-40h] BYREF
  int v25; // [esp+14h] [ebp-3Ch] BYREF
  int v26; // [esp+18h] [ebp-38h] BYREF
  _BYTE v27[16]; // [esp+1Ch] [ebp-34h] BYREF
  _BYTE v28[16]; // [esp+2Ch] [ebp-24h] BYREF
  char Str2[20]; // [esp+3Ch] [ebp-14h] BYREF

  v25 = -1;
  Src = nullptr;
  memset(Str2, 0, 0xEu);
  memset(v28, 0, 0xEu);
  memset(v27, 0, 0xEu);
  sub_100149D8(2, off_10408B34[0], 119, "Entered!!");
  LOBYTE(v7) = sub_100672C6(a1);
  v8 = v7;
  if ( sub_1002334D("!!!", 3, Str, (char)Str2) != 0 )
  {
    sub_100149D8(4, off_10408B34[0], 139, (const char *)0xA);
    v9 = sub_10023853("###", 3);
    if ( v9 == nullptr )
    {
      sub_100149D8(4, off_10408B34[0], 153, (const char *)0x26);
      return -7001;
    }
    goto LABEL_29;
  }
  v10 = unknown_libname_126(v27);
  v11 = unknown_libname_126(v28);
  v25 = sub_1003E1EB(a5, Str1);
  v26 = sub_100444CF(v25);
  if ( v26 != 0 )
    sub_10080129((int)&v26, Str2, (int)&Src);
  if ( Src != nullptr )
    sub_100029F6(Str2, (const char *)Src, 18);
  v12 = sub_1003DBAF(a5, Str1, Str2, v11, 0, 0, &v25, &Src);
  v13 = v12;
  if ( v12 == 1 )
  {
    v15 = sub_100AC1B0(v25, Str2, v10);
    if ( v15 == 0 )
    {
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408B34[0], 230, (const char *)0x26);
        return -7001;
      }
      goto LABEL_29;
    }
    v16 = v15 - 2504;
    if ( v16 != 0 )
    {
      v17 = v16 - 2498;
      if ( v17 != 0 )
      {
        v18 = v17 - 6;
        if ( v18 != 0 )
        {
          v19 = v18 - 2;
          if ( v19 != 0 )
          {
            if ( v19 != 1 )
            {
              v20 = sub_10023853("###", 3);
              goto LABEL_26;
            }
            sub_100149D8(4, off_10408B34[0], 286, (const char *)0xB8);
          }
          else
          {
            sub_100149D8(4, off_10408B34[0], 275, (const char *)0xA9);
          }
        }
        else
        {
          sub_100149D8(4, off_10408B34[0], 264, (const char *)0xAB);
        }
      }
      else
      {
        sub_100149D8(4, off_10408B34[0], 253, (const char *)0xAA);
      }
    }
    else
    {
      sub_100149D8(4, off_10408B34[0], 241, (const char *)0xB5);
    }
    v20 = sub_10023853("###", 3);
LABEL_26:
    v9 = v20;
    if ( v20 == nullptr )
    {
      sub_100149D8(4, off_10408B34[0], 309, (const char *)0x26);
      return -7001;
    }
    goto LABEL_29;
  }
  v14 = (const char *)sub_100671CD(v12);
  sub_100149D8(4, off_10408B34[0], 191, v14);
  sub_10066BFE(v13, Buffer);
  v9 = sub_10023853("###", 3);
  if ( v9 == nullptr )
  {
    sub_100149D8(4, off_10408B34[0], 198, (const char *)0x26);
    return -7001;
  }
LABEL_29:
  if ( v8 == 1 )
    v22 = (char *)sub_1007E2CB(v9);
  else
    v22 = (char *)sub_10023AF3((int)v9);
  v23 = v22;
  if ( v9 != nullptr )
    free(v9);
  if ( v23 != nullptr )
  {
    strncpy(Destination, v23, 0x1D4Bu);
    Destination[7499] = 0;
    free(v23);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408B34[0], 324, (const char *)0x63);
    return -7002;
  }
}
