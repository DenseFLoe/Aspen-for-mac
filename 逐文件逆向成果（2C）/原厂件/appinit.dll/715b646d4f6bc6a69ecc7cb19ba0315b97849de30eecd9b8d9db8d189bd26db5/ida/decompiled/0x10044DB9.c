int __cdecl sub_10044DB9(char *Str, int a2, int a3, int a4, int a5, _DWORD *a6, int a7, int a8, int a9)
{
  int v9; // esi
  const char *v10; // edi
  int v11; // ebx
  int result; // eax
  char *v13; // ebp
  int v14; // eax
  int v15; // ecx
  _DWORD *v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  int v20; // eax
  int v21; // esi
  int v22; // ebp
  int v23; // edi
  int v24; // eax
  _DWORD *v25; // eax
  int v26; // edi
  int v27; // ebp
  int v28; // esi
  bool v29; // zf
  size_t v30; // eax
  int v31; // eax
  void *v32; // ecx
  int v33; // eax
  void *v34; // ecx
  void *v35; // eax
  void *v36; // eax
  int v37; // edx
  int v38; // edi
  int *v39; // esi
  int v40; // ebp
  int v41; // ebx
  _DWORD *v42; // eax
  int v43; // esi
  _DWORD *v44; // edx
  int v45; // ecx
  _DWORD *v46; // eax
  void *v47; // ebp
  size_t Size; // [esp+0h] [ebp-26C0h]
  void *Block; // [esp+14h] [ebp-26ACh] BYREF
  int v50; // [esp+18h] [ebp-26A8h]
  void *v51; // [esp+1Ch] [ebp-26A4h]
  int v52; // [esp+20h] [ebp-26A0h] BYREF
  int v53; // [esp+24h] [ebp-269Ch] BYREF
  char *v54; // [esp+28h] [ebp-2698h]
  void *v55; // [esp+2Ch] [ebp-2694h] BYREF
  int v56; // [esp+30h] [ebp-2690h] BYREF
  int v57; // [esp+34h] [ebp-268Ch] BYREF
  int v58; // [esp+38h] [ebp-2688h]
  int v59; // [esp+3Ch] [ebp-2684h] BYREF
  int v60; // [esp+40h] [ebp-2680h]
  int v61; // [esp+44h] [ebp-267Ch] BYREF
  int v62; // [esp+48h] [ebp-2678h] BYREF
  int v63; // [esp+4Ch] [ebp-2674h] BYREF
  int v64; // [esp+50h] [ebp-2670h] BYREF
  int v65[5]; // [esp+54h] [ebp-266Ch] BYREF
  char Source[20]; // [esp+68h] [ebp-2658h] BYREF
  int v67; // [esp+7Ch] [ebp-2644h] BYREF
  char Buffer[12]; // [esp+80h] [ebp-2640h] BYREF
  _BYTE v69[20]; // [esp+8Ch] [ebp-2634h] BYREF
  int Buf2[4]; // [esp+A0h] [ebp-2620h] BYREF
  int v71[63]; // [esp+B0h] [ebp-2610h] BYREF
  char v72[200]; // [esp+1ACh] [ebp-2514h] BYREF
  char v73[208]; // [esp+274h] [ebp-244Ch] BYREF
  char Destination[200]; // [esp+344h] [ebp-237Ch] BYREF
  char Str1[200]; // [esp+40Ch] [ebp-22B4h] BYREF
  _BYTE v76[200]; // [esp+4D4h] [ebp-21ECh] BYREF
  char v77[1040]; // [esp+59Ch] [ebp-2124h] BYREF
  CHAR MultiByteStr[1044]; // [esp+9ACh] [ebp-1D14h] BYREF
  char Src[6400]; // [esp+DC0h] [ebp-1900h] BYREF

  v63 = 17;
  v64 = 17;
  memset(Source, 0, 18);
  memset(v65, 0, 18);
  v9 = -1;
  v10 = Str;
  v11 = 1;
  Block = nullptr;
  v53 = -1;
  v56 = -1;
  v57 = -1;
  v62 = -1;
  v60 = 0;
  v52 = 0;
  v59 = 1;
  *a6 = 0;
  if ( Str == nullptr )
    return -1;
  v50 = strlen(Str) + 1;
  v13 = (char *)sub_10014645(v50);
  v54 = v13;
  if ( v13 == nullptr )
    return v9;
  sub_100029F6(Src, Str, 6400);
  if ( sub_10019575(v71) != 0 )
    goto LABEL_115;
  sub_1008263F(dword_10405CF8, Str, v13, v50, (int)&Block);
  sub_100029F6(Str, Src, 6400);
  if ( Block != nullptr )
  {
    sub_10019E3F(MultiByteStr, 1041);
    if ( sub_100195CD((_DWORD *)v71[0], MultiByteStr, (const char *)Block + 148, (const char *)Block + 661) != 0 )
    {
      if ( a3 != 0 )
        sub_1000F517(
          2,
          "Error: Failed to remap default strings from configuration file for\nlicenses %s.\n",
          MultiByteStr);
      else
        sub_100149D8(4, off_10405CE8[0], 1478, (const char *)0xF8);
    }
  }
  else
  {
    if ( sub_10058B88(dword_10405CF8, Str, v13, v50, (int)&Block, v71[0], 0, Source, (int)&v59) != 0 )
    {
      sub_10019B37((void **)v71);
      free(v13);
      v14 = sub_10027874(dword_10405CF8);
      sub_100307CD(v14);
      if ( Block != nullptr )
        free(Block);
      return -3;
    }
    sub_100029F6(Str, Src, 6400);
  }
  sub_10042FFC(v13);
  sub_10017A77(Str, v65, &v63);
  if ( Block == nullptr )
  {
    while ( sub_1002793F(dword_10405CF8, v72, 200) == 0 )
    {
      if ( a3 != 0 )
        sub_1000F517(0, "%s\n", v72);
      else
        sub_100149D8(
          2,
          off_10405CE8[0],
          2718,
          "Received the following detailed error messages reported by backend %s\n",
          v72);
    }
    if ( a3 != 0 )
      sub_1000F517(0, "ERROR: Invalid license string: \"%s\"\n", Str);
    else
      sub_100149D8(4, off_10405CE8[0], 2730, (const char *)0x55);
    free(v13);
    sub_10019B37((void **)v71);
    return v9;
  }
  if ( sub_101F47F0() != 0 )
  {
    v15 = *((_DWORD *)Block + 34);
    if ( v15 != 0 && v15 != 2 )
    {
      if ( a3 != 0 )
        sub_1000F517(
          0,
          "\nERROR: License code \"%s\" (feature \"%s\")\nis a standalone license - it is not for network-wide use.\n",
          Str,
          (const char *)Block + 148);
      else
        sub_100149D8(4, off_10405CE8[0], 1537, (const char *)0xF9);
      sub_10019B37((void **)v71);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      Size = 0xFFFFFFFA;
LABEL_25:
      v9 = Size;
LABEL_115:
      free(v13);
      return v9;
    }
  }
  if ( sub_101F47F0() == 0 && *((_DWORD *)Block + 34) != 1 )
  {
    if ( a3 != 0 )
    {
      sub_1000F517(
        0,
        "\nERROR: License code \"%s\" (feature \"%s\")\nis a network license - it is not for standalone machine use.\n",
        Str,
        (const char *)Block + 148);
    }
    else
    {
      sub_100149D8(1, off_10405CE8[0], 1556, "License %s is not installable", Str);
      sub_100149D8(4, off_10405CE8[0], 1558, (const char *)0x11E);
    }
    sub_10019B37((void **)v71);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    Size = 0xFFFFFFF8;
    goto LABEL_25;
  }
  if ( sub_10046A1A(Block) != 0 )
  {
    sub_100149D8(4, off_10405CE8[0], 1569, "Lease license is already cancelled");
    sub_10019B37((void **)v71);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    Size = 0xFFFFFFF1;
    goto LABEL_25;
  }
  v16 = Block;
  if ( Block != nullptr )
  {
    if ( sub_101F47F0() != 0 && (v16 = Block, *((_DWORD *)Block + 34) == 0)
      || (v17 = sub_101F47F0(), v16 = Block, v17 == 0) && *((_DWORD *)Block + 34) == 1 )
    {
      if ( v16[1332] != 0 )
      {
        memset(v73, 0, sizeof(v73));
        sub_10084AAA(14, 106);
        sub_1004F446(*((_DWORD *)Block + 1188), v73);
        memset(v77, 0, sizeof(v77));
        sub_10050D72(*((_DWORD *)Block + 1188), -1, v77, 1040);
        v18 = *((_DWORD *)Block + 34);
        if ( v18 == 1 )
        {
          v51 = (void *)11;
        }
        else
        {
          v19 = v61;
          if ( v18 == 0 )
            v19 = 9;
          v51 = (void *)v19;
        }
        if ( sub_1004FD09(v77) != 0 || sub_1004F72E(v77) != 0 )
        {
          if ( sub_1004FD09(v77) != 0 && sub_10050B01(v77) != 0 )
            sub_100149D8(2, off_10405CE8[0], 1619, "Usage log file %s exists with invalid header.", v77);
        }
        else
        {
          sub_100504FA(v77, *((_DWORD *)Block + 1188), v51, v73);
        }
        v20 = sub_10084B22(*((_DWORD *)Block + 1189), *((_DWORD *)Block + 1188), v77, (int)v73, (int)v51);
        sub_100149D8(2, off_10405CE8[0], 1626, "rc - %d", v20);
        v16 = Block;
      }
    }
  }
  if ( a2 == 0 )
    goto LABEL_70;
  if ( a5 != 0 )
  {
    if ( a5 == 1 )
    {
      if ( (int)v16[1189] <= 6 )
        goto LABEL_78;
      if ( v16[1182] == 0 )
      {
        if ( a3 != 0 )
          sub_1000F517(
            0,
            "\n"
            "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - can not added from normal license file.\n",
            Str,
            v16 + 37);
        else
          sub_100149D8(4, off_10405CE8[0], 1720, (const char *)0xFA);
        goto LABEL_63;
      }
      goto LABEL_72;
    }
LABEL_70:
    if ( (int)v16[1189] <= 6 )
      goto LABEL_78;
    if ( v16[1182] == 0 )
    {
      if ( v16[1182] == 1 )
      {
        if ( a3 != 0 )
          sub_1000F517(
            0,
            "\n"
            "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - it can not be added to a non-redundant server.\n",
            Str,
            v16 + 37);
        else
          sub_100149D8(4, off_10405CE8[0], 1763, (const char *)0xFA);
        goto LABEL_63;
      }
      goto LABEL_78;
    }
LABEL_72:
    if ( sub_10005267((int)v16, (int)&v53, (int)&v56, (int)&v57, (int)&v62) != 0 )
      sub_100149D8(4, off_10405CE8[0], 1965, (const char *)0xB4);
    goto LABEL_109;
  }
  if ( (int)v16[1189] > 6 && v16[1182] != 0 )
  {
    if ( a3 != 0 )
    {
      sub_1000F517(
        0,
        "\n"
        "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - it can not be added from non-redundant license file.\n",
        Str,
        v16 + 37);
    }
    else
    {
      sub_100149D8(1, off_10405CE8[0], 1686, "License %s is not installable", Str);
      sub_100149D8(4, off_10405CE8[0], 1688, (const char *)0xFA);
    }
LABEL_63:
    sub_10019B37((void **)v71);
    goto LABEL_113;
  }
LABEL_78:
  if ( v16[34] == 1 && v16[2] == 3 )
  {
    v50 = 0;
    if ( (int)v16[395] > 0 )
    {
      v21 = v50;
      v22 = 0;
      v23 = 5;
      do
      {
        v16[v23] = v16[v23 + 22];
        sub_100029F6((char *)Block + v22 + 1204, (const char *)Block + v22 + 1584, 17);
        sub_100029F6((char *)Block + v22 + 1391, Default, 17);
        v16 = Block;
        ++v21;
        v22 += 17;
        ++v23;
      }
      while ( v21 < *((_DWORD *)Block + 395) );
      v10 = Str;
      v13 = v54;
      v9 = -1;
    }
    v16[300] = v16[395];
    v16 = Block;
  }
  v24 = sub_10005267((int)v16, (int)&v53, (int)&v56, (int)&v57, (int)&v62);
  if ( v24 != 0 && v24 != 48 )
  {
    if ( a3 != 0 )
      sub_1000F517(
        0,
        "\nERROR: License code \"%s\" (feature \"%s\")\nis not authorized on this machine.\n",
        v10,
        (const char *)Block + 148);
    else
      sub_100149D8(4, off_10405CE8[0], 1866, (const char *)0xFB);
    sub_10019B37((void **)v71);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    Size = 0xFFFFFFF9;
    goto LABEL_25;
  }
  v25 = Block;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    v50 = 0;
    if ( *((int *)Block + 395) > 0 )
    {
      v26 = v50;
      v27 = 0;
      v28 = 5;
      do
      {
        v25[v28] = 0;
        memset((char *)Block + v27 + 1204, 0, 0x11u);
        v25 = Block;
        ++v26;
        v27 += 17;
        ++v28;
      }
      while ( v26 < *((_DWORD *)Block + 395) );
      v10 = Str;
      v13 = v54;
      v9 = -1;
    }
    v25[300] = 1;
    v25 = Block;
  }
  if ( (int)v25[1186] > 4 )
  {
    sub_100149D8(4, off_10405CE8[0], 1902, (const char *)0x11D);
LABEL_112:
    sub_10019B37((void **)v71);
    goto LABEL_113;
  }
  if ( v25[36] == 1 && v25[299] != 2500 && v25[34] != 1 )
  {
    if ( sub_1004C3CF() != 0 )
    {
      if ( a3 != 0 )
        sub_1000F517(
          0,
          "\nERROR: License code \"%s\"\nis not authorised, since evidence of clock tampering found.\n",
          v10);
      else
        sub_100149D8(4, off_10405CE8[0], 1941, (const char *)0xFC);
    }
LABEL_109:
    v25 = Block;
  }
  if ( (int)v25[1186] > 4 )
  {
    sub_100149D8(4, off_10405CE8[0], 1980, (const char *)0x11D);
    goto LABEL_112;
  }
  v50 = sub_10046958(v13, (int)v25);
  if ( v50 < 0 )
  {
    sub_100149D8(4, off_10405CE8[0], 2011, (const char *)0x56);
    sub_10019B37((void **)v71);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v13);
    v29 = v50 == -1;
    goto LABEL_120;
  }
  if ( a2 == 0 )
  {
    v58 = 1;
  }
  else
  {
    v58 = 0;
    if ( a2 != 0 && *((_DWORD *)Block + 1193) == 0 && sub_10084C9D() > 0 )
    {
      v30 = strlen(v13);
      if ( sub_100304F2(v13, v30, (int)Buf2, 16) != 0 )
      {
        if ( a3 != 0 )
          sub_1000F517(
            0,
            "\nWARNING: Unable to compute lock code for \"%s\". No upgrade license shall be applied on this license",
            v10);
        else
          sub_100149D8(4, off_10405CE8[0], 2102, (const char *)0x10C);
      }
      else if ( sub_10084CA3(Buf2, 16, (int)&v55) == 0 )
      {
        if ( sub_10044D42((int)Block, (int)v55) != 0 )
        {
          if ( a3 != 0 )
            sub_1000F517(
              0,
              "\n"
              "WARNING: Unable to apply upgrade license on license string %1. No upgrade license shall be available for this license",
              v10);
          else
            sub_100149D8(4, off_10405CE8[0], 2074, (const char *)0x10C);
        }
        else
        {
          v60 = 1;
          sub_10084C8D();
          if ( v55 != nullptr )
          {
            free(v55);
            v55 = nullptr;
          }
        }
      }
    }
  }
  memset(v69, 0, 0x12u);
  v50 = sub_10017A77(v13, v69, &v64);
  if ( v50 != 0 )
  {
    sub_100149D8(2, off_10405CE8[0], 2118, (const char *)0xFF);
    sub_10019B37((void **)v71);
    free(v13);
    if ( Block != nullptr )
      free(Block);
    return v50;
  }
  v50 = sub_100468D6(Block, v69, &v52);
  if ( v50 == 0 && v52 == 1 )
  {
    sub_100149D8(4, off_10405CE8[0], 2209, (const char *)0xF4);
    sub_10019B37((void **)v71);
    free(v13);
    if ( Block != nullptr )
      free(Block);
    return 0;
  }
  sub_100029F6(v76, (const char *)Block + 148, 200);
  sub_100029F6(Str1, (const char *)Block + 661, 200);
  sub_1000F420(*((_DWORD *)Block + 1188), v76, Destination, 200);
  v31 = sub_1003D17B(Destination, Str1, &v67, &v61);
  v32 = Block;
  if ( v31 == 1 && *((_DWORD *)Block + 1194) != v61 )
  {
    if ( a3 != 0 )
      sub_1000F517(
        0,
        "\nERROR: The capacity flag of the license \"%s\" conflicts with an already added license on the server.\n",
        v10);
    else
      sub_100149D8(4, off_10405CE8[0], 2301, (const char *)0xFE);
    goto LABEL_63;
  }
  if ( *((_DWORD *)Block + 1193) == 0 )
  {
    v33 = sub_10044727((char *)Block, v71[0], v53, v56, v57, a8, a9, v60, v58, v65, Source, v59);
    v32 = Block;
    v11 = v33;
    goto LABEL_184;
  }
  if ( *(_DWORD *)Block != 2 )
  {
    v11 = -1;
LABEL_184:
    if ( v11 == 0 )
    {
      if ( v32 != nullptr )
      {
        free(v32);
        Block = nullptr;
      }
      free(v13);
      return 0;
    }
    goto LABEL_185;
  }
  v34 = sub_10014645(4 * *((_DWORD *)Block + 1192));
  v51 = v34;
  if ( v34 == nullptr )
  {
LABEL_113:
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    goto LABEL_115;
  }
  v35 = Block;
  v52 = 0;
  if ( *((int *)Block + 1192) > 0 )
  {
    while ( 1 )
    {
      v36 = sub_10014645(0x2AF8u);
      v37 = v52;
      v34 = v51;
      *((_DWORD *)v51 + v52) = v36;
      if ( v36 == nullptr )
        break;
      v35 = Block;
      v52 = v37 + 1;
      if ( v37 + 1 >= *((_DWORD *)Block + 1192) )
        goto LABEL_156;
    }
    v41 = -1;
    goto LABEL_169;
  }
LABEL_156:
  if ( sub_1005FDFF(dword_10405CF8, (int)v34, v35, Buffer) == 0 )
  {
    v38 = 0;
    v52 = unknown_libname_126(Buffer);
    if ( v52 <= 0 )
    {
      v41 = v50;
    }
    else
    {
      v39 = v71;
      v40 = (_BYTE *)v51 - (_BYTE *)v71;
      do
      {
        if ( v38 > 0 )
        {
          sub_10019575(v39);
          sub_10019E3F(MultiByteStr, 1041);
          sub_100195CD(
            (_DWORD *)*v39,
            MultiByteStr,
            (const char *)(*(int *)((char *)v39 + v40) + 148),
            (const char *)(*(int *)((char *)v39 + v40) + 661));
        }
        if ( sub_10044727(*(char **)((char *)v39 + v40), *v39, v53, v56, v57, a8, a9, v60, v58, v65, Source, v59) != 0 )
        {
          sub_10019B37((void **)v39);
          v41 = v50;
        }
        else
        {
          v41 = 0;
          v50 = 0;
        }
        ++v38;
        ++v39;
      }
      while ( v38 < v52 );
      v13 = v54;
    }
    v34 = v51;
LABEL_169:
    v42 = Block;
    v43 = 0;
    if ( *((int *)Block + 1192) > 0 )
    {
      do
      {
        if ( *((_DWORD *)v34 + v43) != 0 )
        {
          free(*((void **)v34 + v43));
          v34 = v51;
          *((_DWORD *)v51 + v43) = 0;
          v42 = Block;
        }
        ++v43;
      }
      while ( v43 < v42[1192] );
    }
    free(v34);
    free(v13);
    if ( Block != nullptr )
      free(Block);
    return -(v41 != 0);
  }
  v44 = Block;
  v45 = 0;
  v52 = 0;
  if ( *((int *)Block + 1192) > 0 )
  {
    v46 = v51;
    do
    {
      v47 = (void *)v46[v45];
      v50 = (int)v47;
      if ( v47 != nullptr )
      {
        free(v47);
        v46 = v51;
        v45 = v52;
        *((_DWORD *)v51 + v52) = 0;
        v44 = Block;
      }
      v52 = ++v45;
    }
    while ( v45 < v44[1192] );
    v13 = v54;
  }
  free(v51);
LABEL_185:
  if ( a3 != 0 )
    sub_1000F517(0, "\nERROR: Unable to initialize from code \"%s\".\n", v10);
  else
    sub_100149D8(4, off_10405CE8[0], 2500, (const char *)0x100);
  sub_10019B37((void **)v71);
  if ( Block != nullptr )
  {
    free(Block);
    Block = nullptr;
  }
  free(v13);
  result = -10;
  if ( v11 != -10 )
  {
    v29 = v11 == -4;
LABEL_120:
    if ( v29 )
      return -4;
    return v9;
  }
  return result;
}
