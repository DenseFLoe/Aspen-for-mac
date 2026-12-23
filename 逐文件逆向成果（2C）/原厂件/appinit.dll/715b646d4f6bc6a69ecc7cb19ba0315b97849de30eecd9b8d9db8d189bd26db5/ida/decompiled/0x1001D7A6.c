int __cdecl sub_1001D7A6(
        int a1,
        const char *Src,
        int a3,
        int a4,
        const char **a5,
        int a6,
        int *a7,
        int *a8,
        unsigned int *a9,
        int a10)
{
  int v10; // ebx
  char v11; // al
  int *v12; // esi
  int v13; // edi
  char *v14; // ebp
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  char **v19; // edi
  bool i; // zf
  _WORD *v21; // esi
  int v22; // eax
  int v23; // eax
  _DWORD *v24; // eax
  _DWORD *v25; // esi
  int v26; // eax
  int v27; // eax
  __int16 v28; // ax
  __int16 v29; // ax
  size_t v30; // eax
  void *v31; // esi
  int v32; // edi
  int j; // eax
  int v34; // esi
  int v35; // eax
  _DWORD *v36; // esi
  int v37; // eax
  int v38; // eax
  int v39; // eax
  int k; // eax
  size_t v41; // eax
  size_t v42; // esi
  int v43; // eax
  void *v44; // esi
  int v45; // eax
  char *v46; // ecx
  int v47; // eax
  int v48; // eax
  int v49; // eax
  int v50; // eax
  char *v51; // eax
  unsigned int v52; // eax
  int v53; // eax
  int v54; // eax
  int v55; // ecx
  void *v56; // eax
  char *v57; // edx
  char *v58; // ebx
  const char **v59; // ebp
  char *v60; // edi
  const char *v61; // ecx
  int v62; // ebp
  int v63; // ebp
  char *v64; // ebx
  int v65; // edi
  unsigned int v66; // edx
  unsigned int *m; // eax
  int v68; // ebx
  void *v70; // esi
  size_t v71; // [esp-8h] [ebp-D98h]
  size_t v72; // [esp-8h] [ebp-D98h]
  void *v73; // [esp+0h] [ebp-D90h]
  int v74; // [esp+18h] [ebp-D78h]
  char *v75; // [esp+18h] [ebp-D78h]
  const char **v76; // [esp+18h] [ebp-D78h]
  int v77; // [esp+1Ch] [ebp-D74h] BYREF
  void *Block; // [esp+20h] [ebp-D70h]
  char *v79; // [esp+24h] [ebp-D6Ch]
  int v80; // [esp+28h] [ebp-D68h] BYREF
  int v81; // [esp+2Ch] [ebp-D64h]
  char *v82; // [esp+30h] [ebp-D60h]
  int v83; // [esp+34h] [ebp-D5Ch] BYREF
  _DWORD v84[2]; // [esp+38h] [ebp-D58h] BYREF
  char v85[20]; // [esp+40h] [ebp-D50h] BYREF
  _DWORD v86[4]; // [esp+54h] [ebp-D3Ch] BYREF
  char Destination[100]; // [esp+64h] [ebp-D2Ch] BYREF
  struct _OSVERSIONINFOA VersionInformation; // [esp+C8h] [ebp-CC8h] BYREF
  _DWORD v89[65]; // [esp+15Ch] [ebp-C34h] BYREF
  _DWORD v90[2]; // [esp+260h] [ebp-B30h] BYREF
  int v91; // [esp+268h] [ebp-B28h]
  char Str[1420]; // [esp+26Ch] [ebp-B24h] BYREF
  _DWORD v93[3]; // [esp+7F8h] [ebp-598h] BYREF
  int v94[355]; // [esp+804h] [ebp-58Ch] BYREF

  v10 = 0;
  v77 = 0;
  v80 = 0;
  VersionInformation.dwOSVersionInfoSize = 148;
  GetVersionExA(&VersionInformation);
  v11 = sub_1000FC16();
  if ( (v11 & 2) == 0 || (v11 & 1) != 0 )
  {
    if ( sub_1000D869() < 0 )
    {
      v17 = sub_1001E93A(2, 2, 0);
      if ( v17 < 0 )
      {
        sub_100149D8(4, off_104057F8[0], 1288, (const char *)0x1A);
        return -939519985;
      }
      sub_1000DC7A(v17);
    }
    v18 = sub_1000D869();
    if ( sub_1001E1A3(v18, 1) != 0 )
      return -939519985;
    sub_1002252A(&v77);
    v14 = (char *)a5;
    v19 = (char **)a5;
    for ( i = *a5 == nullptr; ; i = *v19 == nullptr )
    {
      if ( i )
        goto LABEL_18;
      v79 = *v19;
      v21 = malloc(0x10u);
      if ( v21 == nullptr )
      {
        sub_100149D8(4, off_104057F8[0], 1317, (const char *)0x12);
        goto LABEL_23;
      }
      *v21 = 2;
      v22 = sub_1000D2C0();
      v21[1] = sub_1001EEBA(v22);
      if ( sub_1001419E(v79, v85, 0) != 0 )
        break;
      v23 = sub_1001EF37(v85);
      *((_DWORD *)v21 + 1) = v23;
      if ( v23 == -1 )
        goto LABEL_18;
      sub_10022554(&v77, v21);
      ++v19;
    }
    free(v21);
LABEL_18:
    if ( dword_1040580C != 0 )
    {
      sub_1002252A(&dword_104FA600);
      v24 = malloc(0x10u);
      v25 = v24;
      if ( v24 == nullptr )
      {
        sub_100149D8(4, off_104057F8[0], 1356, (const char *)0x12);
        goto LABEL_23;
      }
      memset(v24, 0, 0x10u);
      *(_WORD *)v25 = 2;
      v27 = sub_1000D2C0();
      v28 = sub_1001EEBA(v27);
      v25[1] = -1;
      *((_WORD *)v25 + 1) = v28;
      sub_10022554(&dword_104FA600, v25);
      if ( sub_100224D0(dword_104FA600) != 0 )
      {
        sub_100149D8(4, off_104057F8[0], 1514, (const char *)0x38);
LABEL_23:
        v26 = sub_1000D869();
        sub_1001E1A3(v26, 0);
        goto LABEL_101;
      }
      dword_1040580C = 0;
    }
    if ( (((unsigned __int64)j_unknown_libname_169(0) >> 32) & 0x80000000) == 0LL )
    {
      v29 = j_unknown_libname_169(0);
      v91 = -1;
      v90[0] = v29 & 0x1FFF;
      v90[1] = 0;
      memset(Str, 0, sizeof(Str));
      v30 = strlen(Src);
      memmove(Str, Src, v30 + 1);
      v31 = (void *)dword_104FA600;
      v32 = 0;
      v74 = 0;
      Block = (void *)dword_104FA600;
      for ( j = sub_100224D0(dword_104FA600); j == 0; j = sub_100224D0(v31) )
      {
        v34 = sub_10022532(v31);
        v71 = strlen(Str) + 13;
        v35 = sub_1000D869();
        if ( sub_1001EE85(v35, v90, v71, 0, v34, 16) == v71 )
        {
          v32 = ++v74;
        }
        else
        {
          sub_100149D8(4, off_104057F8[0], 1611, (const char *)0x34);
          v36 = malloc(0x10u);
          if ( v36 == nullptr )
          {
            sub_100149D8(4, off_104057F8[0], 1615, (const char *)0x12);
            goto LABEL_23;
          }
          *(_WORD *)v36 = 2;
          v37 = sub_1000D2C0();
          *((_WORD *)v36 + 1) = sub_1001EEBA(v37);
          if ( sub_100142BD(Destination, 0x64u) != 0 )
            strcpy(Destination, "localhost");
          if ( sub_1001419E(Destination, v85, 0) != 0 )
          {
            free(v36);
          }
          else
          {
            v38 = sub_1001EF37(v85);
            v36[1] = v38;
            if ( v38 != -1 )
              sub_10022554(&v77, v36);
          }
          v32 = v74;
        }
        v31 = (void *)sub_100225FE(Block);
        Block = v31;
      }
      v39 = sub_1000D869();
      sub_1001E1A3(v39, 0);
      for ( k = sub_100224D0(v77); k == 0; k = sub_100224D0(v77) )
      {
        Block = (void *)sub_10022532(v77);
        v41 = strlen(Str);
        v73 = Block;
        v42 = v41 + 13;
        v72 = v41 + 13;
        v43 = sub_1000D869();
        if ( sub_1001EE85(v43, v90, v72, 0, v73, 16) == v42 )
          ++v32;
        else
          sub_100149D8(4, off_104057F8[0], 1675, (const char *)0x34);
        v44 = Block;
        sub_100225B3(&v77, Block);
        free(v44);
      }
      if ( v32 != 0 )
      {
        v12 = a7;
        v13 = a6;
        v79 = (char *)(a3 + j_unknown_libname_169(0));
        while ( 1 )
        {
          do
          {
            while ( 1 )
            {
              while ( 1 )
              {
                v84[1] = 0;
                v46 = &v79[-j_unknown_libname_169(0)];
                if ( (int)v46 < 0 )
                  v46 = nullptr;
                v84[0] = v46;
                v89[0] = 0;
                v47 = sub_1000D869();
                ++v89[0];
                v89[1] = v47;
                v48 = sub_1000D869();
                v49 = sub_1001E996(v48 + 1, v89, 0, 0, v84);
                if ( v49 == 0 )
                {
LABEL_61:
                  v53 = sub_1000D869();
                  sub_1001E1A3(v53, 0);
                  v16 = 0;
                  goto LABEL_62;
                }
                if ( v49 != -1 )
                  break;
                if ( *_errno() != 4 )
                {
                  sub_100149D8(4, off_104057F8[0], 1720, (const char *)0x3C);
                  v54 = sub_1000D869();
                  sub_1001E1A3(v54, 0);
                }
              }
              v83 = 16;
              v50 = sub_1000D869();
              if ( sub_1001E88E(v50, v93, 1432, 0, v86, &v83) != -1 )
                break;
              sub_100149D8(4, off_104057F8[0], 1748, (const char *)0x35);
            }
          }
          while ( v93[0] != v90[0] || v93[2] != v91 );
          v51 = (char *)sub_1001EF5E(v86[1]);
          v52 = sub_1001CE4D(a5, (int)v94, v51, a4, 1, a6, a7, (int)&dword_104FA608, a10);
          if ( v52 == -939519993 )
            break;
          if ( v52 == 0 )
            goto LABEL_61;
        }
        sub_100149D8(4, off_104057F8[0], 1795, (const char *)0x12);
      }
      else
      {
        v45 = sub_1000D869();
        sub_1001E1A3(v45, 0);
        sub_100149D8(4, off_104057F8[0], 1685, (const char *)0x34);
      }
      return -939519985;
    }
LABEL_101:
    while ( sub_100224D0(v77) == 0 )
    {
      v70 = (void *)sub_10022532(v77);
      sub_100225B3(&v77, v70);
      if ( v70 != nullptr )
        free(v70);
    }
    return -939519985;
  }
  v12 = a7;
  v13 = a6;
  v14 = (char *)a5;
  if ( VersionInformation.dwPlatformId == 2 )
    v15 = sub_1001BC6C(a1, Src, a3, a4, (char **)a5, a6, a7, (int)&dword_104FA608, a10);
  else
    v15 = sub_1001D16D(a1, Src, a3, a4, a5, a6, a7, (int)&dword_104FA608, a10);
  v16 = v15;
LABEL_62:
  if ( *v12 == 0 )
  {
    sub_100149D8(4, off_104057F8[0], 1817, (const char *)0x39);
    return -939519985;
  }
  if ( (a4 & 1) != 0 && v16 == -939519985 && a1 == 0 )
  {
    sub_100149D8(4, off_104057F8[0], 1830, (const char *)0x4A);
    return -939519985;
  }
  if ( (a4 & 2) != 0 || *(_DWORD *)v14 != 0 )
  {
    v55 = 0;
    v56 = nullptr;
    v81 = 0;
    v75 = nullptr;
    if ( *(_DWORD *)v14 != 0 )
    {
      v57 = v14;
      v79 = v14;
      do
      {
        Block = v56;
        if ( (int)v56 < *v12 )
        {
          v58 = v75;
          v59 = (const char **)(v13 + 4 * (_DWORD)v75);
          v76 = v59;
          v82 = (char *)&dword_104FA608 - v13;
          v60 = (char *)&dword_104FA608 - v13;
          do
          {
            if ( strcmp(*(const char **)v57, *v59) == 0 )
            {
              v61 = *(const char **)((char *)v76 + (_DWORD)v60);
              *(const char **)((char *)v76 + (_DWORD)v60) = *(const char **)((char *)v59 + (_DWORD)v60);
              *(const char **)((char *)v59 + (_DWORD)v60) = v61;
              sub_100029F6(Destination, *v76, 64);
              strcpy((char *)*v76, *v59);
              strcpy((char *)*v59, Destination);
              ++v58;
              ++v76;
            }
            v57 = v79;
            ++v59;
            Block = (char *)Block + 1;
          }
          while ( (int)Block < *v12 );
          v13 = a6;
          v14 = (char *)a5;
          v55 = v81;
          v75 = v58;
          v56 = v58;
          v10 = 0;
        }
        v81 = ++v55;
        v57 = &v14[4 * v55];
        v79 = v57;
      }
      while ( *(_DWORD *)v57 != 0 );
    }
  }
  v62 = *a8;
  if ( *v12 > *a8 )
  {
    do
    {
      free(*(void **)(v13 + 4 * v62));
      free(*(&dword_104FA608 + v62++));
    }
    while ( v62 < *v12 );
    v10 = 0;
    *v12 = *a8;
  }
  v63 = 0;
  if ( *v12 > 0 )
  {
    v64 = (char *)a9;
    v65 = v13 - (_DWORD)&dword_104FA608;
    do
    {
      sub_1001E01E((int)v64, *(char **)((char *)&dword_104FA608 + 4 * v63 + v65), *(&dword_104FA608 + v63));
      free(*(void **)((char *)&dword_104FA608 + 4 * v63 + v65));
      free(*(&dword_104FA608 + v63++));
      v64 += 108;
    }
    while ( v63 < *v12 );
    v10 = 0;
  }
  v66 = sub_10011321(&v80);
  if ( (v80 & 2) != 0 && (v80 & 1) != 0 && *v12 > 0 )
  {
    for ( m = a9 + 18; v66 > *m; m += 27 )
    {
      if ( ++v10 >= *v12 )
        return 0;
    }
    if ( v10 != 0 )
    {
      memmove(Destination, a9, 0x60u);
      v68 = 27 * v10;
      memmove(a9, &a9[v68], 0x60u);
      memmove(&a9[v68], Destination, 0x60u);
    }
  }
  return 0;
}
