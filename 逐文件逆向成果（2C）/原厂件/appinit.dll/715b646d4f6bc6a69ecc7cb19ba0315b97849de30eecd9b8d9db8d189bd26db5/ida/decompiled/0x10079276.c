int __cdecl sub_10079276(int a1, int a2, char *a3, char *a4, char *a5, char *a6, int a7, char *a8)
{
  int v8; // ebx
  int v9; // eax
  int v10; // edi
  int v12; // eax
  char *v13; // eax
  const char *v14; // eax
  char *v15; // esi
  int v16; // eax
  char v17; // cl
  char *v18; // ebp
  const char *v19; // eax
  int v20; // eax
  int v21; // eax
  char v22; // cl
  int v23; // eax
  const char *v24; // eax
  int v25; // edx
  void *v26; // eax
  const char *v27; // eax
  size_t v28; // eax
  int v29; // eax
  int v30; // ecx
  int v31; // eax
  char *v32; // eax
  char *v33; // esi
  char *v34; // eax
  char *v35; // edi
  int v36; // eax
  __int64 v37; // rax
  char *v38; // eax
  char *v39; // ebx
  int v40; // esi
  char *v41; // eax
  char *v42; // esi
  int v43; // edi
  int v44; // eax
  bool v45; // sf
  int v46; // eax
  char *v47; // eax
  char *v48; // ebx
  int v49; // esi
  int v50; // eax
  int v51; // ecx
  int v52; // eax
  bool v53; // zf
  int v54; // eax
  int v55; // eax
  int v56; // eax
  int v57; // eax
  int v58; // eax
  int v59; // eax
  int v60; // eax
  int v61; // eax
  int v62; // eax
  int v63; // eax
  int v64; // ebp
  char *v65; // eax
  char *v66; // eax
  char *v67; // ebp
  const char *v68; // eax
  char *v69; // esi
  char *v70; // eax
  char *v71; // ebp
  const char *v72; // eax
  char *v73; // esi
  int v74; // esi
  char *v75; // esi
  char *v76; // [esp-8h] [ebp-E28h]
  int v77; // [esp-8h] [ebp-E28h]
  int v78; // [esp+14h] [ebp-E0Ch]
  int v79; // [esp+14h] [ebp-E0Ch]
  int v80; // [esp+14h] [ebp-E0Ch]
  int v81; // [esp+14h] [ebp-E0Ch]
  int v82; // [esp+14h] [ebp-E0Ch]
  int v83; // [esp+14h] [ebp-E0Ch]
  int v84; // [esp+14h] [ebp-E0Ch]
  int v85; // [esp+14h] [ebp-E0Ch]
  int v86; // [esp+14h] [ebp-E0Ch]
  int v87; // [esp+14h] [ebp-E0Ch]
  int v88; // [esp+14h] [ebp-E0Ch]
  int v89; // [esp+14h] [ebp-E0Ch]
  int v90; // [esp+18h] [ebp-E08h] BYREF
  void *Block; // [esp+1Ch] [ebp-E04h]
  int v92; // [esp+20h] [ebp-E00h]
  unsigned int v93; // [esp+24h] [ebp-DFCh] BYREF
  char Buffer[12]; // [esp+28h] [ebp-DF8h] BYREF
  _BYTE v95[12]; // [esp+34h] [ebp-DECh] BYREF
  char Str1[200]; // [esp+40h] [ebp-DE0h] BYREF
  _DWORD v97[6]; // [esp+108h] [ebp-D18h] BYREF
  char Str[200]; // [esp+120h] [ebp-D00h] BYREF
  char v99[1044]; // [esp+1E8h] [ebp-C38h] BYREF
  char Destination[1044]; // [esp+5FCh] [ebp-824h] BYREF
  char Source[1040]; // [esp+A10h] [ebp-410h] BYREF

  v90 = a7;
  v8 = 0;
  v78 = 0;
  v93 = 0xFFFFFFFF;
  LOBYTE(v9) = sub_100672C6(a1);
  v10 = v9;
  if ( a8 == nullptr )
    return 0;
  memset(Str, 0, sizeof(Str));
  memset(v95, 0, sizeof(v95));
  memset(Str1, 0, sizeof(Str1));
  memset(Buffer, 0, sizeof(Buffer));
  memset(v99, 0, 0x411u);
  v12 = sub_1000FAC2();
  sprintf_s(Buffer, 0xBu, "%d", v12);
  if ( sub_1002334D("!!!", 2, a3, (char)Str1) != 0 )
  {
    sub_100149D8(4, off_10408AF0[0], 238, (const char *)0xA);
    v13 = sub_10023853("###", 3);
    Block = v13;
    if ( v13 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 245, (const char *)0x26);
      return -7001;
    }
    goto LABEL_6;
  }
  v92 = unknown_libname_126(v95);
  if ( strcmp(Str1, "get logf") == 0 )
  {
    v16 = sub_1000F843(ExistingFileName, v99, 1041);
    v17 = v99[0];
    if ( v16 != 0 )
      v17 = 0;
    v99[0] = v17;
    sub_10013734(v99, 1041);
    v18 = sub_10023853("###", 2);
    if ( v18 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 275, (const char *)0x26);
      return -7001;
    }
    goto LABEL_16;
  }
  if ( strcmp(Str1, "sntl get logf") == 0 )
  {
    memset(Destination, 0, 0x411u);
    memset(Source, 0, sizeof(Source));
    v20 = unknown_libname_126(a5);
    sub_10050D72(v20, -1, Source, 0x410u);
    sub_1000F62C(Destination, 1041, 0, 0);
    strcat(Destination, Source);
    sub_10013734(Destination, 1041);
    if ( sub_10019FAB(Destination, 0) != 0 )
      strcpy(Destination, Default);
    memset(v99, 0, 0x411u);
    v21 = sub_1000F843(ExistingFileName, v99, 1041);
    v22 = v99[0];
    if ( v21 != 0 )
      v22 = 0;
    v99[0] = v22;
    sub_10013734(v99, 1041);
    v18 = sub_10023853("###", 3);
    if ( v18 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 327, (const char *)0x26);
      return -7001;
    }
    goto LABEL_16;
  }
  if ( strcmp(Str1, "get version2") == 0 )
  {
    v23 = sub_1004453F(a5, "$$$", Str, 200, v92);
    v78 = v23;
    if ( v23 == 0 )
      return sub_100672DB((int)a5, (int)Str, a4, v10);
    if ( v23 == 2 )
    {
      v18 = sub_10023853("###", 3);
      if ( v18 == nullptr )
      {
        sub_100149D8(4, off_10408AF0[0], 369, (const char *)0x26);
        return -7001;
      }
      goto LABEL_36;
    }
  }
  else if ( strcmp(Str1, "get version") == 0 )
  {
    sub_10044C8B(a5, "$$$", Str, 0xC8u);
    return sub_100672DB((int)a5, (int)Str, a4, v10);
  }
  if ( strcmp(Str1, "get statf") == 0 )
    return sub_100672DB((int)a5, (int)ExistingFileName, a4, v10);
  if ( strcmp(Str1, "get grpf") == 0 )
    return sub_100672DB((int)a5, (int)"groupfile", a4, v10);
  if ( strcmp(Str1, "num licenses") != 0
    && strcmp(Str1, "exp time") != 0
    && strcmp(Str1, "get queued client") != 0
    && strcmp(Str1, "get client") != 0
    && strcmp(Str1, "get client1") != 0
    && (strcmp(Str1, "get feature") == 0
     || strcmp(Str1, "get feature2") == 0
     || strcmp(Str1, "get feature3") == 0
     || strcmp(Str1, "get feature4") == 0)
    && v92 != -1
    && strcmp(a5, byte_102E4434) == 0 )
  {
LABEL_75:
    v25 = v90;
    if ( v90 < 0 )
      goto LABEL_80;
    goto LABEL_76;
  }
  v25 = v90;
  if ( v90 < 0 )
  {
    v26 = (void *)sub_10042C79(a5, a6, 1, (char **)&v90);
    Block = v26;
    if ( v26 != (void *)1 && v26 != (void *)-2 )
    {
      v27 = (const char *)sub_100671CD((int)v26);
      sub_100149D8(4, off_10408AF0[0], 453, v27);
      v28 = strlen("get feature");
      v29 = strncmp(Str1, "get feature", v28);
      v30 = (int)Block;
      if ( v29 == 0 && Block == (void *)-3 )
      {
        v31 = sub_1001459A(a8, "810");
        v30 = (int)Block;
        if ( v31 < 0 )
          v30 = -1;
      }
      sub_10066BFE(v30, a8);
      strcmp(Str1, "get queued client");
      v32 = sub_10023853("###", 3);
      v33 = v32;
      if ( v32 == nullptr )
      {
        sub_100149D8(4, off_10408AF0[0], 480, (const char *)0x26);
        return -7001;
      }
      if ( v10 == 1 )
        v34 = (char *)sub_1007E2CB(v32);
      else
        v34 = (char *)sub_10023AF3((int)v32);
      v35 = v34;
      free(v33);
      if ( v35 == nullptr )
      {
        sub_100149D8(4, off_10408AF0[0], 487, (const char *)0x63);
        return -7002;
      }
      strncpy(a4, v35, 0x1D4Bu);
      a4[7499] = 0;
      free(v35);
      return 0;
    }
    goto LABEL_75;
  }
LABEL_76:
  if ( sub_1004B8C9(v25) == 2 )
  {
    v18 = sub_10023853("###", 3);
    if ( v18 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 516, (const char *)0x26);
      return -7001;
    }
LABEL_36:
    if ( v10 == 1 )
      v24 = (const char *)sub_1007E2CB(v18);
    else
      v24 = (const char *)sub_10023AF3((int)v18);
    v15 = (char *)v24;
    if ( v24 != nullptr )
      strncpy(a4, v24, 0x1D4Bu);
    else
      memset(a4, 0, 0x1D4Cu);
    a4[7499] = 0;
    goto LABEL_22;
  }
  v25 = v90;
LABEL_80:
  if ( v92 == -1 )
  {
    v93 = v25;
  }
  else
  {
    sub_10044BFB(v92, (int *)&v93);
    v25 = v93;
  }
  if ( sub_1003D984(v25) == 2 )
    sub_10079141(v93);
  if ( strcmp(Str1, "num licenses") == 0 )
  {
    v36 = sub_10043022(v90);
    v76 = sub_1005E113(v36);
    v18 = sub_10023853("###", 3);
    free(v76);
    if ( v18 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 566, (const char *)0x26);
      return -7001;
    }
    goto LABEL_16;
  }
  if ( strcmp(Str1, "exp time") == 0 )
  {
    v37 = sub_10044688(v90);
    sub_1020DAB0(v97, "%I64d", v37);
    v18 = sub_10023853("###", 3);
    if ( v18 == nullptr )
    {
      sub_100149D8(4, off_10408AF0[0], 593, (const char *)0x26);
      return -7001;
    }
LABEL_16:
    if ( v10 == 1 )
      v19 = (const char *)sub_1007E2CB(v18);
    else
      v19 = (const char *)sub_10023AF3((int)v18);
    v15 = (char *)v19;
    if ( v19 != nullptr )
      sub_100029F6(a4, v19, 7500);
    else
      memset(a4, 0, 0x1D4Cu);
LABEL_22:
    free(v18);
LABEL_210:
    free(v15);
    return 0;
  }
  if ( strcmp(Str1, "get client") == 0 )
  {
    if ( sub_1001459A(a8, "6.40") > 0 )
      v8 = 7;
    if ( sub_1001459A(a8, "860") >= 0 )
      v8 = 13;
    if ( sub_1001459A(a8, "950") >= 0 )
      v8 = 17;
    if ( a1 != 0 )
    {
      v38 = sub_1004AEA7(a1, v90, v92, v8);
      v39 = v38;
      if ( v38 == nullptr )
        return sub_10067227((int)a5, (int)"no client for index", a4, v10);
      v78 = sub_100672DB((int)a5, (int)v38, a4, v10);
      free(v39);
    }
    return v78;
  }
  else if ( strcmp(Str1, "get client1") == 0 )
  {
    v40 = 8;
    if ( sub_1001459A(a8, "860") >= 0 )
      v40 = 13;
    v41 = sub_1004AEA7(a1, v90, v92, v40);
    v42 = v41;
    if ( v41 == nullptr )
      return sub_10067227((int)a5, (int)"no client for index", a4, v10);
    v43 = sub_100672DB((int)a5, (int)v41, a4, v10);
    free(v42);
    return v43;
  }
  else
  {
    if ( strcmp(Str1, "get feature") == 0 )
    {
      v44 = sub_1001459A(a8, "860");
      v77 = 2;
    }
    else
    {
      if ( strcmp(Str1, "get feature2") != 0 )
      {
        if ( strcmp(Str1, "get feature3") == 0 )
        {
          v50 = strcmp(a8, "6.30");
          v51 = 0;
          if ( v50 == 0 )
            v51 = 3;
          v79 = v51;
          v45 = sub_1001459A(a8, "6.40") < 0;
          v52 = v79;
          if ( !v45 )
            v52 = 4;
          v80 = v52;
          v53 = sub_1001459A(a8, "720") == 0;
          v54 = v80;
          if ( v53 )
            v54 = 5;
          v81 = v54;
          v53 = sub_1001459A(a8, "730") == 0;
          v55 = v81;
          if ( v53 )
            v55 = 6;
          v82 = v55;
          v45 = sub_1001459A(a8, "800") < 0;
          v56 = v82;
          if ( !v45 )
            v56 = 9;
          v83 = v56;
          v45 = sub_1001459A(a8, "810") < 0;
          v57 = v83;
          if ( !v45 )
            v57 = 10;
          v84 = v57;
          v45 = sub_1001459A(a8, "840") < 0;
          v58 = v84;
          if ( !v45 )
            v58 = 11;
          v85 = v58;
          v45 = sub_1001459A(a8, "850") < 0;
          v59 = v85;
          if ( !v45 )
            v59 = 12;
          v86 = v59;
          v45 = sub_1001459A(a8, "860") < 0;
          v60 = v86;
          if ( !v45 )
            v60 = 13;
          v87 = v60;
          v45 = sub_1001459A(a8, "862") < 0;
          v61 = v87;
          if ( !v45 )
            v61 = 14;
          v88 = v61;
          v45 = sub_1001459A(a8, "900") < 0;
          v62 = v88;
          if ( !v45 )
            v62 = 15;
          v89 = v62;
          v45 = sub_1001459A(a8, "910") < 0;
          v63 = v89;
          if ( !v45 )
            v63 = 16;
          v64 = v63;
          if ( sub_1001459A(a8, "950") >= 0 )
            v64 = 17;
          v65 = sub_1003F7E1(a1, v90, v92, v64);
          Block = v65;
          if ( v65 != nullptr )
          {
            if ( v64 < 3 )
            {
              v8 = sub_100672DB((int)a5, (int)v65, a4, v10);
            }
            else
            {
              v70 = sub_10023853("###", 3);
              v71 = v70;
              if ( v70 == nullptr )
              {
                sub_100149D8(4, off_10408AF0[0], 901, (const char *)0x26);
                free(Block);
                return -7001;
              }
              if ( v10 == 1 )
                v72 = (const char *)sub_1007E2CB(v70);
              else
                v72 = (const char *)sub_10023AF3((int)v70);
              v73 = (char *)v72;
              if ( v72 != nullptr )
                sub_100029F6(a4, v72, 7500);
              else
                memset(a4, 0, 0x1D4Cu);
              free(v71);
              free(v73);
            }
            free(Block);
          }
          else if ( v64 < 3 )
          {
            return sub_10067227((int)a5, (int)"no feature for index", a4, v10);
          }
          else
          {
            v66 = sub_10023853("###", 3);
            v67 = v66;
            if ( v66 == nullptr )
            {
              sub_100149D8(4, off_10408AF0[0], 863, (const char *)0x26);
              return -7001;
            }
            if ( v10 == 1 )
              v68 = (const char *)sub_1007E2CB(v66);
            else
              v68 = (const char *)sub_10023AF3((int)v66);
            v69 = (char *)v68;
            if ( v68 != nullptr )
              sub_100029F6(a4, v68, 7500);
            else
              memset(a4, 0, 0x1D4Cu);
            free(v67);
            free(v69);
          }
          return v8;
        }
        if ( strcmp(Str1, "get feature4") != 0 )
        {
          sub_100149D8(4, off_10408AF0[0], 1007, (const char *)0xB);
          v13 = sub_10023853("###", 3);
          Block = v13;
          if ( v13 == nullptr )
          {
            sub_100149D8(4, off_10408AF0[0], 1013, (const char *)0x26);
            return -7001;
          }
LABEL_6:
          if ( v10 == 1 )
            v14 = (const char *)sub_1007E2CB(v13);
          else
            v14 = (const char *)sub_10023AF3((int)v13);
          v15 = (char *)v14;
          if ( v14 != nullptr )
            sub_100029F6(a4, v14, 7500);
          else
            memset(a4, 0, 0x1D4Cu);
          free(Block);
          goto LABEL_210;
        }
        v74 = 17;
        if ( sub_1001459A(a8, "900") > 0 && sub_1001459A(a8, "941") <= 0 )
          v74 = 16;
        if ( sub_1001459A(a8, "862") > 0 && sub_1001459A(a8, "900") <= 0 )
          v74 = 15;
        if ( sub_1001459A(a8, "861") > 0 && sub_1001459A(a8, "862") <= 0 )
          v74 = 14;
        if ( sub_1001459A(a8, "854") > 0 && sub_1001459A(a8, "861") <= 0 )
          v74 = 13;
        if ( sub_1001459A(a8, "850") >= 0 && sub_1001459A(a8, "854") <= 0 )
          v74 = 12;
        if ( sub_1001459A(a8, "840") >= 0 && sub_1001459A(a8, "850") < 0 )
          v74 = 11;
        if ( sub_1001459A(a8, "810") >= 0 && sub_1001459A(a8, "840") < 0 )
          v74 = 10;
        if ( sub_1001459A(a8, "800") < 0 || sub_1001459A(a8, "810") >= 0 )
        {
          if ( sub_1001459A(a8, "730") >= 0 && sub_1001459A(a8, "800") < 0 )
            v74 = 7;
        }
        else
        {
          v74 = 8;
        }
        v75 = sub_1003F7E1(a1, v90, v92, v74);
        if ( v75 != nullptr )
        {
          v18 = sub_10023853("###", 3);
          free(v75);
          if ( v18 == nullptr )
          {
            sub_100149D8(4, off_10408AF0[0], 989, (const char *)0x26);
            return -7001;
          }
        }
        else
        {
          v18 = sub_10023853("###", 3);
          if ( v18 == nullptr )
          {
            sub_100149D8(4, off_10408AF0[0], 965, (const char *)0x26);
            return -7001;
          }
        }
        goto LABEL_16;
      }
      v44 = sub_1001459A(a8, "860");
      v77 = 1;
    }
    v45 = v44 < 0;
    v46 = v77;
    if ( !v45 )
      v46 = 13;
    v47 = sub_1003F7E1(a1, v90, v92, v46);
    v48 = v47;
    if ( v47 == nullptr )
      return sub_10067227((int)a5, (int)"no feature for index", a4, v10);
    v49 = sub_100672DB((int)a5, (int)v47, a4, v10);
    free(v48);
    return v49;
  }
}
