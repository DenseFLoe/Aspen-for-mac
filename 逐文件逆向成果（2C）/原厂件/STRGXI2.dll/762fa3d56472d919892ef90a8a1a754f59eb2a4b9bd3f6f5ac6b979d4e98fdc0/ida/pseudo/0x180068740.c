__int64 __fastcall sub_180068740(_BYTE *a1, __int64 a2, int a3, __int64 a4, int a5, _DWORD *a6, int a7, int a8, int a9)
{
  unsigned int v9; // esi
  __int64 v12; // r13
  __int64 v14; // rbx
  unsigned int v15; // ebx
  _BYTE *v16; // rdi
  __int64 v17; // rax
  FILE *v18; // rax
  int v19; // eax
  _DWORD *v20; // rcx
  int v21; // r8d
  __int64 v22; // r15
  int v23; // r13d
  __int64 v24; // rdi
  __int64 v25; // rbx
  int v26; // eax
  __int64 v27; // rcx
  _DWORD *v28; // rdx
  int i; // r8d
  _BYTE *v30; // rax
  __int64 v31; // rcx
  int v32; // r8d
  int v33; // r15d
  int v34; // r15d
  __int64 v35; // rdx
  int v36; // r8d
  unsigned int v37; // ebx
  int v38; // r13d
  int v39; // ebx
  void **v40; // rbx
  void *v41; // r8
  int v42; // r15d
  void *v43; // rax
  int v44; // eax
  int v45; // ebx
  __int64 v46; // r14
  _DWORD **v47; // rsi
  signed __int64 v48; // r15
  _DWORD *v49; // rax
  void *v50; // r12
  int v51; // esi
  void **v52; // rbx
  _DWORD *v53; // rax
  int v54; // r15d
  int *v55; // [rsp+20h] [rbp-E0h]
  void *Block; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+68h] [rbp-98h] BYREF
  int v58; // [rsp+6Ch] [rbp-94h]
  int v59; // [rsp+70h] [rbp-90h]
  void *v60; // [rsp+78h] [rbp-88h] BYREF
  int v61; // [rsp+80h] [rbp-80h]
  int v62; // [rsp+84h] [rbp-7Ch] BYREF
  int v63[2]; // [rsp+88h] [rbp-78h]
  void *v64; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+98h] [rbp-68h] BYREF
  int v66; // [rsp+9Ch] [rbp-64h] BYREF
  int v67; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE *v68; // [rsp+A8h] [rbp-58h]
  int v69[4]; // [rsp+B0h] [rbp-50h] BYREF
  void *v70[64]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v71[3]; // [rsp+2C0h] [rbp+1C0h] BYREF
  char Source; // [rsp+2D8h] [rbp+1D8h] BYREF
  __int64 v73; // [rsp+2D9h] [rbp+1D9h]
  __int64 v74; // [rsp+2E1h] [rbp+1E1h]
  char v75; // [rsp+2E9h] [rbp+1E9h]
  _QWORD v76[2]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int16 v77; // [rsp+300h] [rbp+200h]
  char String[16]; // [rsp+308h] [rbp+208h] BYREF
  _BYTE v79[24]; // [rsp+318h] [rbp+218h] BYREF
  char v80[208]; // [rsp+330h] [rbp+230h] BYREF
  _BYTE v81[208]; // [rsp+400h] [rbp+300h] BYREF
  char v82[208]; // [rsp+4D0h] [rbp+3D0h] BYREF
  char Str1[208]; // [rsp+5A0h] [rbp+4A0h] BYREF
  char Destination[1056]; // [rsp+670h] [rbp+570h] BYREF
  _BYTE v85[5200]; // [rsp+A90h] [rbp+990h] BYREF

  v9 = 0xFFFFFFFF;
  v12 = a2;
  *(_QWORD *)v63 = a2;
  v57 = -1;
  *a6 = 0;
  v59 = -1;
  v58 = -1;
  v62 = -1;
  v65 = 17;
  v61 = 0;
  LODWORD(v60) = 0;
  v66 = 17;
  Source = 0;
  v73 = 0;
  v74 = 0;
  v75 = 0;
  memset(v71, 0, 18);
  if ( a1 == nullptr )
    return 0xFFFFFFFFLL;
  v14 = -1;
  do
    ++v14;
  while ( a1[v14] != 0 );
  v15 = v14 + 1;
  v16 = sub_180025470(v15);
  v68 = v16;
  if ( v16 == nullptr )
    return v9;
  sub_18002F740(v85, a1, 5200);
  if ( (unsigned int)sub_180030FA0(v70) != 0 )
    goto LABEL_44;
  sub_1800B49E0(dword_18049C17C, (_DWORD)a1, (_DWORD)v16, v15, (__int64)&Block);
  sub_18002F740(a1, v85, 5200);
  if ( Block != nullptr )
  {
    sub_180030F30(Destination, 1041);
    if ( (unsigned int)sub_1800310B0(
                         (_QWORD *)v70[0],
                         Destination,
                         (const char *)Block + 148,
                         (const char *)Block + 661) != 0 )
    {
      if ( a3 != 0 )
      {
        v18 = (FILE *)sub_180374DA8();
        sub_18001D3F0(
          v18 + 2,
          "Error: Failed to remap default strings from configuration file for\nlicenses %s.\n",
          Destination);
      }
      else
      {
        sub_180025630(4u, off_18049C118[0], 1314, (const char *)0xF8);
      }
    }
  }
  else
  {
    if ( (unsigned int)sub_18009ABF0(
                         dword_18049C17C,
                         (_DWORD)a1,
                         (_DWORD)v16,
                         v15,
                         (__int64)&Block,
                         (__int64)v70[0],
                         0,
                         (__int64)&Source) != 0 )
    {
      sub_180031790(v70);
      free(v16);
      v17 = sub_1800AA550((unsigned int)dword_18049C17C);
      sub_180082210(v17);
      if ( Block != nullptr )
        free(Block);
      return 4294967293LL;
    }
    sub_18002F740(a1, v85, 5200);
  }
  sub_180062C60(v16);
  sub_18009B060(a1, v71, &v65);
  if ( Block == nullptr )
  {
    while ( (unsigned int)sub_1800AA2E0((unsigned int)dword_18049C17C, v80, 200) == 0 )
    {
      if ( a3 != 0 )
        sub_18001D3F0(nullptr, "%s\n", v80);
      else
        sub_180025630(
          2u,
          off_18049C118[0],
          2483,
          "Received the following detailed error messages reported by backend %s\n",
          v80);
    }
    if ( a3 != 0 )
      sub_18001D3F0(nullptr, "ERROR: Invalid license string: \"%s\"\n", a1);
    else
      sub_180025630(4u, off_18049C118[0], 2495, (const char *)0x55);
    free(v16);
    sub_180031790(v70);
    return v9;
  }
  if ( (unsigned int)sub_1800B4960() != 0 && (*((_DWORD *)Block + 34) & 0xFFFFFFFD) != 0 )
  {
    if ( a3 != 0 )
      sub_18001D3F0(
        nullptr,
        "\nERROR: License code \"%s\" (feature \"%s\")\nis a standalone license - it is not for network-wide use.\n",
        a1,
        (const char *)Block + 148);
    else
      sub_180025630(4u, off_18049C118[0], 1372, (const char *)0xF9);
    sub_180031790(v70);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v16);
    return 4294967290LL;
  }
  v19 = sub_1800B4960();
  v20 = Block;
  if ( v19 == 0 && *((_DWORD *)Block + 34) != 1 )
  {
    if ( a3 != 0 )
    {
      sub_18001D3F0(
        nullptr,
        "\nERROR: License code \"%s\" (feature \"%s\")\nis a network license - it is not for standalone machine use.\n",
        a1,
        (const char *)Block + 148);
    }
    else
    {
      sub_180025630(1u, off_18049C118[0], 1391, "License %s is not installable", a1);
      sub_180025630(4u, off_18049C118[0], 1393, (const char *)0x11E);
    }
    sub_180031790(v70);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v16);
    return 4294967288LL;
  }
  if ( v12 == 0 )
    goto LABEL_51;
  if ( a5 != 0 )
  {
    if ( a5 == 1 )
    {
      if ( *((int *)Block + 1191) <= 6 )
        goto LABEL_59;
      if ( *((_DWORD *)Block + 1184) == 0 )
      {
        if ( a3 != 0 )
        {
          sub_18001D3F0(
            nullptr,
            "\n"
            "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - can not added from normal license file.\n",
            a1,
            (const char *)Block + 148);
          goto LABEL_42;
        }
        v21 = 1488;
        goto LABEL_41;
      }
      goto LABEL_53;
    }
LABEL_51:
    if ( *((int *)Block + 1191) <= 6 )
      goto LABEL_59;
    if ( *((_DWORD *)Block + 1184) == 0 )
    {
      if ( *((_DWORD *)Block + 1184) != 1 )
        goto LABEL_59;
      if ( a3 != 0 )
      {
        sub_18001D3F0(
          nullptr,
          "\n"
          "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - it can not be added to a non-redundant server.\n",
          a1,
          (const char *)Block + 148);
LABEL_42:
        sub_180031790(v70);
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
        }
        goto LABEL_44;
      }
      v21 = 1531;
LABEL_41:
      sub_180025630(4u, off_18049C118[0], v21, (const char *)0xFA);
      goto LABEL_42;
    }
LABEL_53:
    v55 = &v62;
    if ( (unsigned int)sub_180010890((__int64)Block, (__int64)&v57) != 0 )
      sub_180025630(4u, off_18049C118[0], 1733, (const char *)0xB4, &v62);
    goto LABEL_92;
  }
  if ( *((int *)Block + 1191) > 6 && *((_DWORD *)Block + 1184) != 0 )
  {
    if ( a3 != 0 )
    {
      sub_18001D3F0(
        nullptr,
        "\n"
        "ERROR: License code \"%s\" (feature\"%s\")\tis a redundant license - it can not be added from non-redundant license file.\n",
        a1,
        (const char *)Block + 148);
      goto LABEL_42;
    }
    sub_180025630(1u, off_18049C118[0], 1454, "License %s is not installable", a1);
    v21 = 1456;
    goto LABEL_41;
  }
LABEL_59:
  v22 = 5;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    v23 = 0;
    if ( *((int *)Block + 395) > 0 )
    {
      v24 = 5;
      do
      {
        v20[v24] = v20[v24 + 22];
        v25 = 17LL * v23;
        sub_18002F740((char *)Block + v25 + 1204, (_BYTE *)Block + v25 + 1584, 17);
        sub_18002F740((char *)Block + v25 + 1391, byte_180501953, 17);
        v20 = Block;
        ++v23;
        ++v24;
      }
      while ( v23 < *((_DWORD *)Block + 395) );
      v16 = v68;
    }
    v12 = *(_QWORD *)v63;
    v20[300] = v20[395];
    v20 = Block;
  }
  v55 = &v62;
  v26 = sub_180010890((__int64)v20, (__int64)&v57);
  if ( v26 != 0 && v26 != 48 )
  {
    if ( a3 != 0 )
      sub_18001D3F0(
        nullptr,
        "\nERROR: License code \"%s\" (feature \"%s\")\nis not authorized on this machine.\n",
        a1,
        (const char *)Block + 148);
    else
      sub_180025630(4u, off_18049C118[0], 1634, (const char *)0xFB, &v62);
    sub_180031790(v70);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v16);
    return 4294967289LL;
  }
  v28 = Block;
  if ( *((_DWORD *)Block + 34) == 1 && *((_DWORD *)Block + 2) == 3 )
  {
    for ( i = 0; i < *((_DWORD *)Block + 395); v28 = Block )
    {
      v28[v22] = 0;
      v30 = Block;
      v31 = i++;
      ++v22;
      v27 = 17 * v31;
      *(_QWORD *)((char *)Block + v27 + 1204) = 0;
      *(_QWORD *)&v30[v27 + 1212] = 0;
      v30[v27 + 1220] = 0;
    }
    v28[300] = 1;
    v28 = Block;
  }
  if ( (int)v28[1188] > 4 )
  {
    v32 = 1670;
LABEL_81:
    sub_180025630(4u, off_18049C118[0], v32, (const char *)0x11D, v55);
LABEL_82:
    sub_180031790(v70);
    goto LABEL_83;
  }
  if ( v28[36] == 1 && v28[299] != 2500 && v28[34] != 1 )
  {
    if ( (unsigned int)sub_180075400(v27) != 0 )
    {
      if ( a3 != 0 )
        sub_18001D3F0(
          nullptr,
          "\nERROR: License code \"%s\"\nis not authorised, since evidence of clock tampering found.\n",
          a1);
      else
        sub_180025630(4u, off_18049C118[0], 1709, (const char *)0xFC, &v62);
    }
LABEL_92:
    v28 = Block;
  }
  if ( (int)v28[1188] > 4 )
  {
    v32 = 1748;
    goto LABEL_81;
  }
  v33 = sub_180069660(v16);
  if ( v33 < 0 )
  {
    sub_180025630(4u, off_18049C118[0], 1779, (const char *)0x56);
    sub_180031790(v70);
    if ( Block != nullptr )
    {
      free(Block);
      Block = nullptr;
    }
    free(v16);
    if ( v33 == -1 )
      return (unsigned int)-4;
    return v9;
  }
  if ( v12 == 0 )
  {
    v34 = 1;
    v63[0] = 1;
    goto LABEL_119;
  }
  v34 = 0;
  v63[0] = 0;
  if ( *((_DWORD *)Block + 1195) == 0 && (int)sub_1800B6DD0() > 0 )
  {
    v35 = -1;
    do
      ++v35;
    while ( v16[v35] != 0 );
    if ( (unsigned int)sub_180082C40(v16, v35, v79, 16) != 0 )
    {
      if ( a3 != 0 )
      {
        sub_18001D3F0(
          nullptr,
          "\nWARNING: Unable to compute lock code for \"%s\". No upgrade license shall be applied on this license",
          a1);
        goto LABEL_119;
      }
      v36 = 1870;
    }
    else
    {
      if ( (unsigned int)sub_1800B7430(v79, 16, &v64) != 0 )
        goto LABEL_119;
      if ( (unsigned int)sub_180069CF0(Block, v64) == 0 )
      {
        v61 = 1;
        sub_1800B7410();
        if ( v64 != nullptr )
        {
          free(v64);
          v64 = nullptr;
        }
        goto LABEL_119;
      }
      if ( a3 != 0 )
      {
        sub_18001D3F0(nullptr, aWarningUnableT, a1);
        goto LABEL_119;
      }
      v36 = 1842;
    }
    sub_180025630(4u, off_18049C118[0], v36, (const char *)0x10C, v55);
  }
LABEL_119:
  v76[0] = 0;
  v76[1] = 0;
  v77 = 0;
  v37 = sub_18009B060(v16, v76, &v66);
  if ( v37 != 0 )
  {
    sub_180025630(2u, off_18049C118[0], 1886, (const char *)0xFF);
    sub_180031790(v70);
    free(v16);
    if ( Block != nullptr )
      free(Block);
    return v37;
  }
  else
  {
    v38 = sub_180069DA0(Block, v76, &v60);
    if ( v38 == 0 && (_DWORD)v60 == 1 )
    {
      sub_180025630(v37 + 4, off_18049C118[0], 1977, (const char *)0xF4);
      sub_180031790(v70);
      free(v16);
      if ( Block != nullptr )
        free(Block);
      return 0;
    }
    sub_18002F740(v81, (_BYTE *)Block + 148, 200);
    sub_18002F740(v82, (_BYTE *)Block + 661, 200);
    sub_18001CE70(*((_DWORD *)Block + 1190), (__int64)v81, Str1, 200);
    if ( (unsigned int)sub_180064770(Str1, v82, v69, &v67) == 1 && *((_DWORD *)Block + 1196) != v67 )
    {
      if ( a3 != 0 )
        sub_18001D3F0(
          nullptr,
          "\nERROR: The capacity flag of the license \"%s\" conflicts with an already added license on the server.\n",
          a1);
      else
        sub_180025630(4u, off_18049C118[0], 2073, (const char *)0xFE, v55);
      goto LABEL_82;
    }
    if ( *((_DWORD *)Block + 1195) == 0 )
    {
      v39 = sub_18005D060(Block, (__int64)v70[0], v57, v59, v58, a8, a9, v61, v34, (__int64)v71, &Source);
      if ( v39 == 0 )
      {
        if ( Block != nullptr )
        {
          free(Block);
          Block = nullptr;
        }
        free(v16);
        return 0;
      }
LABEL_167:
      if ( a3 != 0 )
        sub_18001D3F0(nullptr, "\nERROR: Unable to initialize from code \"%s\".\n", a1);
      else
        sub_180025630(4u, off_18049C118[0], 2270, (const char *)0x100);
      sub_180031790(v70);
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
      }
      free(v16);
      if ( v39 == -10 )
        return 4294967286LL;
      if ( v39 == -4 )
        return (unsigned int)-4;
      return v9;
    }
    if ( *(_DWORD *)Block != 2 )
    {
      v39 = -1;
      goto LABEL_167;
    }
    v40 = (void **)sub_180025470((unsigned int)(8 * *((_DWORD *)Block + 1194)));
    v60 = v40;
    if ( v40 == nullptr )
    {
LABEL_83:
      if ( Block != nullptr )
      {
        free(Block);
        Block = nullptr;
        free(v16);
        return v9;
      }
LABEL_44:
      free(v16);
      return v9;
    }
    v41 = Block;
    v42 = 0;
    if ( *((int *)Block + 1194) <= 0 )
    {
LABEL_141:
      if ( (unsigned int)sub_1800ADCE0((unsigned int)dword_18049C17C, v40, v41, String) != 0 )
      {
        v53 = Block;
        v54 = 0;
        if ( *((int *)Block + 1194) > 0 )
        {
          do
          {
            if ( *v40 != nullptr )
            {
              free(*v40);
              *v40 = nullptr;
              v53 = Block;
            }
            ++v54;
            ++v40;
          }
          while ( v54 < v53[1194] );
          v40 = (void **)v60;
        }
        free(v40);
        v39 = 1;
        goto LABEL_167;
      }
      v44 = atoi(String);
      v45 = 0;
      v46 = v44;
      if ( v44 > 0 )
      {
        v47 = (_DWORD **)v60;
        v48 = (char *)v70 - (_BYTE *)v60;
        do
        {
          if ( v45 > 0 )
          {
            sub_180030FA0(&v70[v45]);
            sub_180030F30(Destination, 1041);
            sub_1800310B0(
              *(_DWORD **)((char *)v47 + v48),
              Destination,
              (const char *)*v47 + 148,
              (const char *)*v47 + 661);
          }
          if ( (unsigned int)sub_18005D060(
                               *v47,
                               *(__int64 *)((char *)v47 + v48),
                               v57,
                               v59,
                               v58,
                               a8,
                               a9,
                               v61,
                               v63[0],
                               (__int64)v71,
                               &Source) != 0 )
            sub_180031790(&v70[v45]);
          else
            v38 = 0;
          ++v45;
          ++v47;
          --v46;
        }
        while ( v46 != 0 );
        v16 = v68;
      }
    }
    else
    {
      while ( 1 )
      {
        v43 = sub_180025470(0x1488u);
        *v40 = v43;
        if ( v43 == nullptr )
          break;
        v41 = Block;
        ++v42;
        ++v40;
        if ( v42 >= *((_DWORD *)Block + 1194) )
        {
          v40 = (void **)v60;
          goto LABEL_141;
        }
      }
      v38 = -1;
    }
    v49 = Block;
    v50 = v60;
    v51 = 0;
    if ( *((int *)Block + 1194) > 0 )
    {
      v52 = (void **)v60;
      do
      {
        if ( *v52 != nullptr )
        {
          free(*v52);
          *v52 = nullptr;
          v49 = Block;
        }
        ++v51;
        ++v52;
      }
      while ( v51 < v49[1194] );
    }
    free(v50);
    free(v16);
    if ( Block != nullptr )
      free(Block);
    return (unsigned int)-(v38 != 0);
  }
}
