int __cdecl sub_1000762D(
        char *Src,
        char a2,
        char *Str1,
        int a4,
        unsigned int *a5,
        signed int *a6,
        int *a7,
        int *a8,
        int a9)
{
  char *v9; // esi
  int result; // eax
  signed int *v11; // edi
  BOOL v12; // eax
  __int64 v13; // rdi
  unsigned int v14; // edi
  char *v15; // ecx
  const char *v16; // eax
  int i; // esi
  int v18; // eax
  const char *v19; // ecx
  unsigned int v20; // ecx
  const char *v21; // eax
  char *v22; // eax
  int v23; // eax
  bool v24; // zf
  int v25; // eax
  const char *v26; // eax
  int v27; // eax
  int v28; // ecx
  int v29; // eax
  char *v30; // ecx
  signed int v31; // eax
  int v32; // eax
  const char *v33; // eax
  int v34; // eax
  _DWORD *v35; // ecx
  int v36; // eax
  BOOL v37; // eax
  char *v38; // eax
  BOOL v39; // eax
  int dwIndex; // [esp+8h] [ebp-BF0h]
  DWORD dwIndexa; // [esp+8h] [ebp-BF0h]
  int v42; // [esp+Ch] [ebp-BECh]
  int v43; // [esp+10h] [ebp-BE8h]
  char *v44; // [esp+14h] [ebp-BE4h]
  const char *k; // [esp+14h] [ebp-BE4h]
  void *v46; // [esp+14h] [ebp-BE4h]
  size_t v47; // [esp+18h] [ebp-BE0h]
  size_t v48; // [esp+18h] [ebp-BE0h]
  size_t v49; // [esp+18h] [ebp-BE0h]
  size_t v50; // [esp+18h] [ebp-BE0h]
  size_t v51; // [esp+18h] [ebp-BE0h]
  size_t v52; // [esp+18h] [ebp-BE0h]
  size_t v53; // [esp+18h] [ebp-BE0h]
  size_t v54; // [esp+18h] [ebp-BE0h]
  int v55; // [esp+20h] [ebp-BD8h]
  char *v56; // [esp+24h] [ebp-BD4h]
  char *v57; // [esp+24h] [ebp-BD4h]
  char *v58; // [esp+24h] [ebp-BD4h]
  const char *j; // [esp+28h] [ebp-BD0h]
  int v60; // [esp+30h] [ebp-BC8h]
  void *v61; // [esp+34h] [ebp-BC4h]
  const char *m; // [esp+34h] [ebp-BC4h]
  int v63; // [esp+38h] [ebp-BC0h] BYREF
  char Str[104]; // [esp+3Ch] [ebp-BBCh] BYREF
  int v65; // [esp+A4h] [ebp-B54h]
  char *v66; // [esp+A8h] [ebp-B50h]
  int v67; // [esp+ACh] [ebp-B4Ch]
  char v68[64]; // [esp+B0h] [ebp-B48h] BYREF
  char Destination[64]; // [esp+F0h] [ebp-B08h] BYREF
  char v70[100]; // [esp+130h] [ebp-AC8h] BYREF
  char v71[132]; // [esp+194h] [ebp-A64h] BYREF
  char Buffer[104]; // [esp+218h] [ebp-9E0h] BYREF
  char v73[240]; // [esp+280h] [ebp-978h] BYREF
  int v74[376]; // [esp+370h] [ebp-888h] BYREF
  int v75[170]; // [esp+950h] [ebp-2A8h] BYREF

  v43 = 0;
  dwIndex = 0;
  v60 = 0;
  v63 = 0;
  v61 = nullptr;
  memset(Str, 0, 0x65u);
  memset(Buffer, 0, 0x65u);
  v9 = Str1;
  if ( Str1 == nullptr )
    return 11;
  if ( Src == nullptr )
    return 11;
  if ( a4 == 0 )
    return 0;
  *a5 = 0xFFFFFFFF;
  v11 = a6;
  *a6 = -1;
  *a7 = -1;
  *a8 = -1;
  v42 = sub_1000B235(Str1);
  if ( (a2 & 2) != 0 && (a4 & 2) != 0 )
  {
    if ( dword_104F2B68 != 0 )
    {
      strcpy(Src + 4, byte_104F3788);
    }
    else if ( sub_10005285((int)Src, a9) == 0 )
    {
      memset(byte_104F3788, 0, sizeof(byte_104F3788));
      sub_100029F6(byte_104F3788, Src + 4, 20);
      dword_104F2B68 = 1;
    }
  }
  v12 = (a4 & 0x80) != 0;
  if ( (a4 & 0x80) != 0 )
  {
    v13 = qword_104F2B60;
    if ( j_unknown_libname_169(0) - v13 <= 900 )
    {
      if ( dword_104F2B5C != 1 )
      {
LABEL_37:
        for ( i = 0; sub_10009548(Src, i) == 0; Src[208] = 0 )
        {
          sub_1000760F(Src + 208, i++);
          dword_104F2B5C = 1;
        }
        sub_1000760F((char *)Default, i);
        v9 = Str1;
        v11 = a6;
        qword_104F2B60 = j_unknown_libname_169(0);
        v12 = (a4 & 0x80) != 0;
        goto LABEL_40;
      }
      sub_10004FF4(Src + 208, 0);
      if ( Src[208] != 0 )
      {
        v14 = 0;
        v15 = v71;
        v56 = v71;
        v16 = Src + 208;
        while ( 1 )
        {
          if ( v14 < 0xA )
            sub_100029F6(v15, v16, 13);
          result = sub_1000A701((int)Src, a4, v42, Str);
          if ( result != 0 )
            return result;
          if ( sub_10006073(Str1, Str) )
          {
LABEL_34:
            *a5 = v14;
            if ( (a4 & 0x10) != 0 )
              *a6 = 0;
            return 0;
          }
          if ( (a4 & 0x800) != 0 )
          {
            memset(v68, 0, sizeof(v68));
            memset(Destination, 0, sizeof(Destination));
            memset(v74, 0, 0x5DFu);
            memmove(v74, Src, 0x5DFu);
            strcpy(Destination, (const char *)&v74[93] + 1);
            sub_1000B64A(Destination, v68);
            strcpy((char *)&v74[93] + 1, v68);
            result = sub_1000A701((int)v74, a4, v42, Str);
          }
          else
          {
            if ( (a4 & 0x10) == 0 )
              goto LABEL_32;
            result = sub_100046E7((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( sub_10006073(Str1, Str) )
              goto LABEL_34;
            result = sub_1000B684((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( sub_10006073(Str1, Str) )
              goto LABEL_34;
            result = sub_10005578((int)Src, a4, v42, Str);
          }
          if ( result != 0 )
            return result;
          if ( sub_10006073(Str1, Str) )
            goto LABEL_34;
LABEL_32:
          v56 += 13;
          v61 = (void *)++v14;
          sub_10004FF4(Src + 208, v14);
          v16 = Src + 208;
          if ( Src[208] == 0 )
            break;
          v15 = v56;
        }
      }
    }
    sub_10005D54();
    dword_104F2B5C = 0;
    memset(v71, 0, 0x82u);
    goto LABEL_37;
  }
LABEL_40:
  if ( v12 )
  {
    v57 = v71;
    v18 = 0;
    while ( 1 )
    {
      v19 = Src + 208;
      if ( dword_104F2B5C == 1 )
      {
        sub_10004FF4(Src + 208, v18);
        v19 = Src + 208;
      }
      if ( *v19 == 0 )
      {
        if ( sub_10009548(Src, v43) != 0 )
          goto LABEL_65;
        if ( !sub_10005139(Src + 208, v43) )
        {
          sub_1000760F(Src + 208, v43);
          dword_104F2B5C = 1;
        }
        v19 = Src + 208;
      }
      if ( v43 < 10 )
        sub_100029F6(v57, v19, 13);
      result = sub_1000A701((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        break;
      if ( (a4 & 0x800) != 0 )
      {
        memset(v68, 0, sizeof(v68));
        memset(Destination, 0, sizeof(Destination));
        memset(v74, 0, 0x5DFu);
        memmove(v74, Src, 0x5DFu);
        strcpy(Destination, (const char *)&v74[93] + 1);
        sub_1000B64A(Destination, v68);
        strcpy((char *)&v74[93] + 1, v68);
        result = sub_1000A701((int)v74, a4, v42, Str);
        if ( result != 0 )
          return result;
        if ( sub_10006073(v9, Str) )
        {
          v20 = (unsigned int)v61;
          goto LABEL_113;
        }
      }
      else if ( (a4 & 0x10) != 0 )
      {
        result = sub_100046E7((int)Src, a4, v42, Str);
        if ( result != 0 )
          return result;
        if ( sub_10006073(v9, Str) )
          break;
        result = sub_1000B684((int)Src, a4, v42, Str);
        if ( result != 0 )
          return result;
        if ( sub_10006073(v9, Str) )
          break;
        result = sub_10005578((int)Src, a4, v42, Str);
        if ( result != 0 )
          return result;
        if ( sub_10006073(v9, Str) )
          break;
      }
      v57 += 13;
      v18 = v43 + 1;
      v43 = v18;
      if ( v18 > 9 )
        goto LABEL_65;
    }
    v20 = v43;
LABEL_113:
    *a5 = v20;
    if ( (a4 & 0x10) != 0 )
      *v11 = 0;
    return 0;
  }
LABEL_65:
  if ( (a4 & 0x10) != 0 )
  {
    v44 = v73;
    for ( j = byte_104F2D7C; ; j += 64 )
    {
      v21 = (const char *)sub_1000D290();
      if ( v21 != nullptr && _stricmp(v21, "no-net") == 0 && dword_104F2B28 != 0 )
      {
        v22 = (char *)dwIndex;
        if ( dword_104F2B6C == dwIndex )
          goto LABEL_120;
        if ( dword_104F2FFC[dwIndex] == 0 )
          goto LABEL_117;
        sub_100029F6(Src + 136, j, 64);
      }
      else
      {
        v23 = sub_10007566((int)Src, dwIndex);
        if ( v23 != 0 )
        {
          v24 = v23 == 259;
          v22 = (char *)dwIndex;
          if ( v24 )
            goto LABEL_120;
LABEL_117:
          dwIndex = (int)(v22 + 1);
          goto LABEL_118;
        }
      }
      if ( dwIndex < 10 )
        sub_100029F6(v44, Src + 136, 24);
      result = sub_1000A701((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( v42 == 0 )
      {
        sub_10002B8C(Str);
        sub_10002B8C(v9);
        v47 = strlen(Str) + 1;
        if ( Str[0] == 48 && Str[1] == 88 )
        {
          sub_100029F6(v70, &Str[2], 100);
          sub_100029F6(Str, v70, v47);
        }
        v48 = strlen(v9) + 1;
        if ( *v9 == 48 && v9[1] == 88 )
        {
          sub_100029F6(v70, v9 + 2, 100);
          sub_100029F6(v9, v70, v48);
        }
      }
      if ( sub_10006073(v9, Str) )
        goto LABEL_166;
      result = sub_100046E7((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( v42 == 0 )
      {
        sub_10002B8C(Str);
        sub_10002B8C(v9);
        v49 = strlen(Str) + 1;
        if ( Str[0] == 48 && Str[1] == 88 )
        {
          sub_100029F6(v70, &Str[2], 100);
          sub_100029F6(Str, v70, v49);
        }
        v50 = strlen(v9) + 1;
        if ( *v9 == 48 && v9[1] == 88 )
        {
          sub_100029F6(v70, v9 + 2, 100);
          sub_100029F6(v9, v70, v50);
        }
      }
      if ( sub_10006073(v9, Str) )
        goto LABEL_166;
      result = sub_1000B684((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( v42 == 0 )
      {
        sub_10002B8C(Str);
        sub_10002B8C(v9);
        v51 = strlen(Str) + 1;
        if ( Str[0] == 48 && Str[1] == 88 )
        {
          sub_100029F6(v70, &Str[2], 100);
          sub_100029F6(Str, v70, v51);
        }
        v52 = strlen(v9) + 1;
        if ( *v9 == 48 && v9[1] == 88 )
        {
          sub_100029F6(v70, v9 + 2, 100);
          sub_100029F6(v9, v70, v52);
        }
      }
      if ( sub_10006073(v9, Str) )
        goto LABEL_166;
      result = sub_10005578((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( v42 == 0 )
      {
        sub_10002B8C(Str);
        sub_10002B8C(v9);
        v53 = strlen(Str) + 1;
        if ( Str[0] == 48 && Str[1] == 88 )
        {
          sub_100029F6(v70, &Str[2], 100);
          sub_100029F6(Str, v70, v53);
        }
        v54 = strlen(v9) + 1;
        if ( *v9 == 48 && v9[1] == 88 )
        {
          sub_100029F6(v70, v9 + 2, 100);
          sub_100029F6(v9, v70, v54);
        }
      }
      if ( sub_10006073(v9, Str) )
      {
LABEL_166:
        *v11 = dwIndex;
        if ( (a4 & 0x80) != 0 )
          goto LABEL_222;
        return 0;
      }
      ++dwIndex;
LABEL_118:
      v44 += 24;
    }
  }
  v22 = nullptr;
LABEL_120:
  v58 = v22;
  if ( (a4 & 0x400) != 0 )
  {
    v63 = 10;
    if ( sub_1000B08B((int)Src, a4, v9, (int)v75, (int)&v63, (int)a7) == 0 )
    {
      *v11 = dwIndex - 1;
      goto LABEL_222;
    }
  }
  if ( (a4 & 0x800) != 0 )
  {
    v25 = 0;
    v60 = 0;
    while ( sub_10008ECF(Src, v25) == 0 )
    {
      result = sub_1000A701((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        goto LABEL_152;
      memset(v68, 0, sizeof(v68));
      memset(Destination, 0, sizeof(Destination));
      memset(v74, 0, 0x5DFu);
      memmove(v74, Src, 0x5DFu);
      strcpy(Destination, (const char *)&v74[93] + 1);
      sub_1000B64A(Destination, v68);
      strcpy((char *)&v74[93] + 1, v68);
      result = sub_1000A701((int)v74, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        goto LABEL_152;
      if ( (a4 & 0x10) != 0 )
      {
        dwIndex = 0;
        for ( k = byte_104F2D7C; ; k += 64 )
        {
          v26 = (const char *)sub_1000D290();
          if ( v26 != nullptr && _stricmp(v26, "no-net") == 0 && dword_104F2B28 != 0 )
          {
            if ( dword_104F2B6C == dwIndex || dword_104F2FFC[dwIndex] == 0 )
              goto LABEL_157;
            sub_100029F6(Src + 136, k, 64);
          }
          else
          {
            memset(Src + 136, 0, 0x40u);
            v27 = sub_10007566((int)Src, dwIndex);
            if ( v27 == -1 || v27 == -939519993 || v27 == 211 || v27 == 259 )
              goto LABEL_157;
          }
          if ( Src[136] != 0 )
          {
            if ( sub_1000A701((int)Src, a4, v42, Str) != 0 )
              goto LABEL_157;
            if ( sub_10006073(v9, Str) )
              goto LABEL_166;
            result = sub_100046E7((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v9, Str) )
              break;
            result = sub_1000B684((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v9, Str) )
              break;
            result = sub_10005578((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( sub_10006073(v9, Str) )
              break;
          }
          ++dwIndex;
        }
LABEL_152:
        if ( (a4 & 0x80) != 0 )
          *a5 = v43 - 1;
        if ( (a4 & 0x10) != 0 )
          *v11 = dwIndex - 1;
        *a8 = v60;
        return 0;
      }
LABEL_157:
      v25 = v60 + 1;
      v60 = v25;
      if ( v25 >= 16 )
        break;
    }
  }
  v28 = v43;
  if ( (a4 & 0x80) != 0 && (a4 & 0x10) != 0 )
  {
    v67 = v43 - 1;
    v65 = dwIndex - 1;
    if ( v43 - 1 > 0 && dwIndex - 1 > 0 )
    {
      v29 = 0;
      v55 = 0;
      v30 = v71;
      v66 = v71;
      while ( 1 )
      {
        if ( v29 >= 10 )
        {
          if ( sub_10009548(Src, v29) != 0 )
            goto LABEL_214;
        }
        else
        {
          strcpy(Src + 208, v30);
        }
        v31 = 0;
        dwIndexa = 0;
        if ( v65 >= 0 )
          break;
LABEL_213:
        v29 = v55 + 1;
        v30 = v66 + 13;
        v55 = v29;
        v66 += 13;
        if ( v29 > v67 )
        {
LABEL_214:
          v28 = v43;
          goto LABEL_215;
        }
      }
      while ( 1 )
      {
        if ( v31 >= 10 )
        {
          if ( sub_10007566((int)Src, v31) != 0 )
            goto LABEL_213;
        }
        else
        {
          strcpy(Src + 136, &v73[24 * v31]);
        }
        if ( (a4 & 0x800) == 0 )
          break;
        v32 = 0;
        v46 = nullptr;
LABEL_175:
        if ( sub_10008ECF(Src, v32) == 0 )
        {
          result = sub_1000A701((int)Src, a4, v42, Str);
          if ( result != 0 )
            return result;
          if ( !sub_10006073(v9, Str) )
          {
            memset(v68, 0, sizeof(v68));
            memset(Destination, 0, sizeof(Destination));
            memset(v74, 0, 0x5DFu);
            memmove(v74, Src, 0x5DFu);
            strcpy(Destination, (const char *)&v74[93] + 1);
            sub_1000B64A(Destination, v68);
            strcpy((char *)&v74[93] + 1, v68);
            result = sub_1000A701((int)v74, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( !sub_10006073(v9, Str) )
            {
              for ( m = &byte_104F2D7C[64 * dwIndexa]; ; m += 64 )
              {
                v33 = (const char *)sub_1000D290();
                if ( v33 != nullptr && _stricmp(v33, "no-net") == 0 && dword_104F2B28 != 0 )
                {
                  if ( dword_104F2B6C == dwIndexa || dword_104F2FFC[dwIndexa] == 0 )
                    goto LABEL_202;
                  sub_100029F6(Src + 136, m, 64);
                }
                else
                {
                  v34 = sub_10007566((int)Src, dwIndexa);
                  if ( v34 == -1 || v34 == -939519993 || v34 == 211 || v34 == 259 )
                  {
LABEL_202:
                    v32 = (int)v46 + 1;
                    v46 = (void *)v32;
                    if ( v32 < 16 )
                      goto LABEL_175;
                    goto LABEL_212;
                  }
                }
                if ( Src[136] != 0 )
                {
                  if ( sub_1000A701((int)Src, a4, v42, Str) != 0 )
                    goto LABEL_202;
                  if ( sub_10006073(v9, Str) )
                  {
                    *v11 = dwIndexa;
                    v36 = v55 - 1;
                    goto LABEL_223;
                  }
                  result = sub_100046E7((int)Src, a4, v42, Str);
                  if ( result != 0 )
                    return result;
                  if ( sub_10006073(v9, Str) )
                    break;
                  result = sub_1000B684((int)Src, a4, v42, Str);
                  if ( result != 0 )
                    return result;
                  if ( sub_10006073(v9, Str) )
                    break;
                  result = sub_10005578((int)Src, a4, v42, Str);
                  if ( result != 0 )
                    return result;
                  if ( sub_10006073(v9, Str) )
                    break;
                }
                ++dwIndexa;
              }
            }
          }
          *a5 = v55;
          v35 = a8;
          *v11 = dwIndexa;
          v36 = (int)v46;
          goto LABEL_224;
        }
LABEL_212:
        v31 = dwIndexa + 1;
        dwIndexa = v31;
        if ( v31 > v65 )
          goto LABEL_213;
      }
      result = sub_1000A701((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( !sub_10006073(v9, Str) )
      {
        result = sub_100046E7((int)Src, a4, v42, Str);
        if ( result != 0 )
          return result;
        if ( !sub_10006073(v9, Str) )
        {
          result = sub_1000B684((int)Src, a4, v42, Str);
          if ( result != 0 )
            return result;
          if ( !sub_10006073(v9, Str) )
          {
            result = sub_10005578((int)Src, a4, v42, Str);
            if ( result != 0 )
              return result;
            if ( !sub_10006073(v9, Str) )
              goto LABEL_212;
          }
        }
      }
      *a5 = v55;
      v38 = (char *)dwIndexa;
      goto LABEL_232;
    }
  }
LABEL_215:
  v37 = (a4 & 0x400) != 0;
  if ( (a4 & 0x80) != 0 && (a4 & 0x400) != 0 )
  {
    if ( sub_1000ADFF((int)Src, a4, v71, 10, v28, (int)v75, 10, v63, v9, (int)a5, (int)a7) == 0 )
    {
LABEL_231:
      v38 = v58 - 1;
LABEL_232:
      *v11 = (signed int)v38;
      return 0;
    }
    v37 = (a4 & 0x400) != 0;
  }
  if ( (a4 & 0x10) != 0 && v37 && sub_1000623D((int)Src, a4, v73, 10, (int)v58, v75, 10, v63, v9, v11, a7) == 0 )
  {
LABEL_222:
    v36 = v43 - 1;
LABEL_223:
    v35 = a5;
LABEL_224:
    *v35 = v36;
    return 0;
  }
  v39 = (a4 & 0x400) != 0;
  if ( (a4 & 0x800) != 0 && (a4 & 0x400) != 0 )
  {
    if ( sub_10006646((int)Src, a4, v60, v75, 10, v63, v9, a8, a7) == 0 )
    {
      *a5 = v43 - 1;
      goto LABEL_231;
    }
    v39 = (a4 & 0x400) != 0;
  }
  if ( (a4 & 0x80) != 0
    && (a4 & 0x10) != 0
    && v39
    && sub_1000BD54(
         (int)Src,
         a4,
         v71,
         10,
         v43,
         v73,
         10,
         (int)v58,
         (int)v75,
         10,
         v63,
         v9,
         (int)a5,
         (int)v11,
         (int)a7,
         (int)a8) == 0 )
  {
    return 0;
  }
  result = sub_1000A701((int)Src, a4, v42, Str);
  if ( result == 0 )
  {
    if ( sub_10006073(v9, Str) )
      return 0;
    if ( (a4 & 0x10) != 0 )
    {
      result = sub_100046E7((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        return 0;
      result = sub_1000B684((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        return 0;
      result = sub_10005578((int)Src, a4, v42, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        return 0;
    }
    if ( (a4 & 4) != 0 && v42 == 0 )
    {
      result = sub_10005D06((int)Src);
      if ( result != 0 )
        return result;
      result = sub_1000A701((int)Src, a4, 0, Str);
      if ( result != 0 )
        return result;
      if ( sub_10006073(v9, Str) )
        return 0;
    }
    if ( dword_104F2B2C != 0 || dword_104F2B30 != 0 )
    {
      sprintf_s(Buffer, 0x64u, "%lx", *((_DWORD *)Src + 17));
      if ( sub_10006073(Buffer, v9) )
        return 0;
    }
    return 123;
  }
  return result;
}
