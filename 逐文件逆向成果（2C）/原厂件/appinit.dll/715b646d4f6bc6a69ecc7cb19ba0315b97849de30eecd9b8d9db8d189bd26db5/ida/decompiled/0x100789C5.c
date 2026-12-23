int __cdecl sub_100789C5(int a1, int a2, char *Str, char *Destination, char *a5, char *a6, char *Buffer)
{
  int v7; // eax
  int v8; // esi
  char *v9; // esi
  int v11; // ebp
  unsigned int v12; // eax
  int v13; // eax
  int v14; // edi
  const char *v15; // eax
  int v16; // eax
  char *v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  char *v21; // eax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  char *v29; // eax
  char *v30; // eax
  char *v31; // edi
  int v32; // [esp-10h] [ebp-3BFCh]
  int v33; // [esp+14h] [ebp-3BD8h] BYREF
  int v34; // [esp+18h] [ebp-3BD4h]
  int v35; // [esp+1Ch] [ebp-3BD0h] BYREF
  int v36; // [esp+20h] [ebp-3BCCh] BYREF
  int v37; // [esp+24h] [ebp-3BC8h] BYREF
  int v38; // [esp+28h] [ebp-3BC4h]
  char Str1[16]; // [esp+2Ch] [ebp-3BC0h] BYREF
  _BYTE v40[20]; // [esp+3Ch] [ebp-3BB0h] BYREF
  _BYTE v41[16]; // [esp+50h] [ebp-3B9Ch] BYREF
  _BYTE v42[32]; // [esp+60h] [ebp-3B8Ch] BYREF
  char v43[204]; // [esp+80h] [ebp-3B6Ch] BYREF
  _BYTE v44[7504]; // [esp+14Ch] [ebp-3AA0h] BYREF
  _BYTE v45[7504]; // [esp+1E9Ch] [ebp-1D50h] BYREF

  v36 = 7500;
  v33 = -1;
  v37 = 7500;
  v35 = -1;
  LOBYTE(v7) = sub_100672C6(a1);
  v38 = v7;
  memset(v40, 0, 0xEu);
  memset(&v42[16], 0, 0xEu);
  memset(v43, 0, 0xCAu);
  memset(v44, 0, 0x1D4Eu);
  memset(v42, 0, 0xEu);
  memset(v41, 0, 0xEu);
  memset(v45, 0, 0x1D4Eu);
  memset(Str1, 0, 0xEu);
  sub_100149D8(2, off_10408B04[0], 2745, "Entered!!");
  v8 = sub_1001459A(Buffer, "840") >= 0;
  if ( sub_1001459A(Buffer, "850") >= 0 )
    v8 = 2;
  if ( sub_1001459A(Buffer, "852") >= 0 )
    v8 = 3;
  if ( sub_1001459A(Buffer, "853") >= 0 )
    v8 = 4;
  if ( sub_1001459A(Buffer, "860") >= 0 )
    v8 = 5;
  if ( sub_1001459A(Buffer, "900") >= 0 )
    v8 = 6;
  if ( sub_1001459A(Buffer, "910") >= 0 )
    v8 = 7;
  if ( sub_1001459A(Buffer, "941") >= 0 )
    v8 = 8;
  if ( sub_1001459A(Buffer, "950") >= 0 )
    v8 = 9;
  v34 = v8;
  if ( sub_1002334D("!!!", 6, Str, (char)v43) != 0 )
  {
    sub_100149D8(4, off_10408B04[0], 2792, (const char *)0xA);
    v9 = sub_10023853("###", 3);
    if ( v9 == nullptr )
    {
      sub_100149D8(4, off_10408B04[0], 2805, (const char *)0x26);
      return -7001;
    }
    goto LABEL_79;
  }
  v11 = unknown_libname_126(v41);
  if ( strcmp(Str1, "-1") == 0 )
  {
    v13 = sub_10042C79(a5, a6, 1, (char **)&v35);
  }
  else
  {
    v12 = strtoul(Str1, nullptr, 10);
    v13 = sub_1003DF38(a5, a6, v12, 1, &v35);
  }
  v14 = v13;
  if ( v13 == 1 || v13 == -2 )
  {
    v16 = v35;
    v33 = v35;
    goto LABEL_37;
  }
  if ( v11 != -1 )
  {
    if ( sub_10044BFB(v11, &v33) == -2 )
    {
      sub_100149D8(4, off_10408B04[0], 2853, (const char *)0xB6);
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408B04[0], 2857, (const char *)0x26);
        return -7001;
      }
      goto LABEL_79;
    }
    v16 = v33;
LABEL_37:
    sub_1004B8C9(v16);
    if ( sub_1003D984(v33) == 2 )
      sub_10079141(v33);
    if ( strcmp(v43, "get license info") == 0 )
    {
      v32 = unknown_libname_126(v42);
      v17 = v40;
      if ( v40[0] == 0 )
        v17 = nullptr;
      v18 = sub_100AC778(v33, v17, v32, v44, (int)&v36, v34);
      if ( v18 == 0 )
      {
        v9 = sub_10023853("###", 3);
        if ( v9 == nullptr )
        {
          sub_100149D8(4, off_10408B04[0], 2917, (const char *)0x26);
          return -7001;
        }
        goto LABEL_79;
      }
      v19 = v18 - 2502;
      if ( v19 != 0 )
      {
        v20 = v19 - 2;
        if ( v20 != 0 )
        {
          if ( v20 != 2498 )
          {
            v21 = sub_10023853("###", 3);
            goto LABEL_55;
          }
          sub_100149D8(4, off_10408B04[0], 2971, (const char *)0xAA);
        }
        else if ( v40[0] != 0 )
        {
          sub_100149D8(4, off_10408B04[0], 2930, (const char *)0xB5);
        }
        else
        {
          sub_100149D8(4, off_10408B04[0], 2944, (const char *)0xB7);
        }
      }
      else
      {
        sub_100149D8(4, off_10408B04[0], 2958, (const char *)0xB6);
      }
      v21 = sub_10023853("###", 3);
LABEL_55:
      v9 = v21;
      if ( v21 == nullptr )
      {
        sub_100149D8(4, off_10408B04[0], 2995, (const char *)0x26);
        return -7001;
      }
      goto LABEL_79;
    }
    if ( strcmp(v43, "get trial usage") != 0 )
      return -7001;
    v22 = sub_100AC297(v33, v45, (int)&v37);
    if ( v22 == 0 )
    {
      v9 = sub_10023853("###", 3);
      if ( v9 == nullptr )
      {
        sub_100149D8(4, off_10408B04[0], 3026, (const char *)0x26);
        return -7001;
      }
      goto LABEL_79;
    }
    v23 = v22 - 2502;
    if ( v23 != 0 )
    {
      v24 = v23 - 2;
      if ( v24 != 0 )
      {
        v25 = v24 - 2;
        if ( v25 != 0 )
        {
          v26 = v25 - 1;
          if ( v26 != 0 )
          {
            v27 = v26 - 1;
            if ( v27 != 0 )
            {
              v28 = v27 - 1;
              if ( v28 != 0 )
              {
                if ( v28 != 2 )
                {
                  v29 = sub_10023853("###", 3);
                  goto LABEL_77;
                }
                sub_100149D8(4, off_10408B04[0], 3116, (const char *)0x4B);
              }
              else
              {
                sub_100149D8(4, off_10408B04[0], 3103, (const char *)0xAA);
              }
            }
            else
            {
              sub_100149D8(4, off_10408B04[0], 3090, (const char *)0xAE);
            }
          }
          else
          {
            sub_100149D8(4, off_10408B04[0], 3077, (const char *)0xEF);
          }
        }
        else
        {
          sub_100149D8(4, off_10408B04[0], 3064, (const char *)0xEE);
        }
      }
      else
      {
        sub_100149D8(4, off_10408B04[0], 3037, (const char *)0xB5);
      }
    }
    else
    {
      sub_100149D8(4, off_10408B04[0], 3051, (const char *)0xB6);
    }
    v29 = sub_10023853("###", 3);
LABEL_77:
    v9 = v29;
    if ( v29 == nullptr )
    {
      sub_100149D8(4, off_10408B04[0], 3140, (const char *)0x26);
      return -7001;
    }
    goto LABEL_79;
  }
  v15 = (const char *)sub_100671CD(v13);
  sub_100149D8(4, off_10408B04[0], 2830, v15);
  if ( v14 == -3 && sub_1001459A(Buffer, "810") < 0 )
    v14 = -1;
  sub_10066BFE(v14, Buffer);
  v9 = sub_10023853("###", 3);
  if ( v9 == nullptr )
  {
    sub_100149D8(4, off_10408B04[0], 2844, (const char *)0x26);
    return -7001;
  }
LABEL_79:
  if ( v38 == 1 )
    v30 = (char *)sub_1007E2CB(v9);
  else
    v30 = (char *)sub_10023AF3((int)v9);
  v31 = v30;
  if ( v9 != nullptr )
    free(v9);
  if ( v31 != nullptr )
  {
    strncpy(Destination, v31, 0x1D4Bu);
    Destination[7499] = 0;
    free(v31);
    return 0;
  }
  else
  {
    sub_100149D8(4, off_10408B04[0], 3162, (const char *)0x63);
    return -7002;
  }
}
