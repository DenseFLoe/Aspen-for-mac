int __usercall sub_100A4610@<eax>(int a1@<ecx>, double a2@<st0>, double *a3, int a4, int a5)
{
  double *v5; // ebp
  int v6; // edi
  int v8; // eax
  void (__cdecl *v9)(int, int *); // ecx
  int v10; // ebp
  void (__cdecl *v11)(int, int *); // edx
  int v12; // edi
  char *v13; // esi
  void (__cdecl *v15)(int, int *); // ecx
  int v16; // ebx
  int v17; // eax
  void (__cdecl *v18)(int, int *); // ecx
  int i; // ebp
  int v20; // eax
  bool v21; // zf
  int j; // ebp
  int v23; // eax
  void (__cdecl *v24)(int, int *); // edx
  int v25; // eax
  BOOL v26; // eax
  void (__cdecl *v27)(int, int *); // edx
  int v28; // eax
  void (__cdecl *v29)(int, int *); // ecx
  int v30; // ebp
  void (__cdecl *v31)(int, int *); // ecx
  int C; // [esp+Ch] [ebp-214h] BYREF
  int v33; // [esp+10h] [ebp-210h]
  double *v34; // [esp+14h] [ebp-20Ch]
  int v35; // [esp+18h] [ebp-208h]
  char String1[512]; // [esp+1Ch] [ebp-204h] BYREF

  v5 = a3;
  v6 = 0;
  v34 = a3;
  v35 = 0;
  String1[0] = 0;
  if ( a5 == 0 || a5 > 511 )
    a5 = 511;
  sub_100A3CA0(a1, a1);
  C = *(_DWORD *)(a1 + 16);
  v8 = C;
  if ( C == 43 || C == 45 )
  {
    v9 = *(void (__cdecl **)(int, int *))(a1 + 4);
    String1[0] = C;
    v6 = 1;
    v9(a1, &C);
    v8 = C;
    --a5;
  }
  v33 = v6;
  switch ( v8 )
  {
    case '0':
      String1[v6++] = v8;
      (*(void (__cdecl **)(int, int *))(a1 + 4))(a1, &C);
      if ( j__toupper(C) == 88 )
      {
        v15 = *(void (__cdecl **)(int, int *))(a1 + 4);
        String1[v6] = C;
        v35 = 1;
        ++v6;
        v15(a1, &C);
      }
      v8 = C;
      goto LABEL_32;
    case 'I':
    case 'i':
      goto LABEL_9;
    case 'N':
    case 'n':
      if ( v6 != 0 )
        goto LABEL_32;
LABEL_9:
      if ( isalpha(v8) != 0 )
      {
        v10 = 0;
        do
        {
          if ( v10 >= a5 )
            break;
          v11 = *(void (__cdecl **)(int, int *))(a1 + 4);
          String1[v6++] = C;
          ++v10;
          v11(a1, &C);
        }
        while ( isalpha(C) != 0 );
        v5 = v34;
      }
      String1[v6] = 0;
      v12 = v33;
      v13 = &String1[v33];
      if ( sub_100BAC30(&String1[v33], "INF") != 0 || sub_100BAC30(v13, "INFINITE") != 0 )
      {
        if ( v12 == 1 && String1[0] == 45 )
          sub_100BB480();
        else
          a2 = sub_100BB450();
        if ( (a4 & 0x200) != 0 || (a4 & 0x80u) != 0 )
        {
          *v5 = a2;
          return 1;
        }
        else
        {
          *(float *)v5 = a2;
          return 1;
        }
      }
      else
      {
        if ( sub_100BAC30(String1, "NAN") == 0 )
          return 0;
        if ( (a4 & 0x200) != 0 || (a4 & 0x80u) != 0 )
        {
          *v5 = sub_100BB4D0();
          return 1;
        }
        else
        {
          *(float *)v5 = sub_100BB4D0();
          return 1;
        }
      }
    default:
LABEL_32:
      if ( v8 == -1 )
        goto LABEL_49;
      v16 = v6 - v33;
      break;
  }
  while ( v16 < a5 )
  {
    if ( v35 != 0 )
      v17 = isxdigit(v8);
    else
      v17 = isdigit(v8);
    if ( v17 != 0 )
    {
      v18 = *(void (__cdecl **)(int, int *))(a1 + 4);
      String1[v6++] = C;
      ++v16;
      v18(a1, &C);
    }
    else
    {
      if ( (a4 & 0x1000000) == 0 )
        goto LABEL_48;
      for ( i = 0; byte_1040A07C[i] != 0; ++i )
      {
        v20 = *(_DWORD *)(a1 + 16);
        if ( v20 == 0 )
          break;
        if ( byte_1040A07C[i] != v20 )
          break;
        (*(void (__cdecl **)(int, int *))(a1 + 4))(a1, &C);
      }
      v21 = byte_1040A07C[i] == 0;
      v5 = v34;
      if ( !v21 )
      {
LABEL_48:
        v8 = C;
        break;
      }
    }
    v8 = C;
    if ( C == -1 )
      break;
  }
LABEL_49:
  if ( v8 == 46 )
  {
    String1[v6++] = 46;
    (*(void (__cdecl **)(int, int *))(a1 + 4))(a1, &C);
    for ( j = v6 - v33; ; ++j )
    {
      v23 = v35 != 0 ? isxdigit(C) : isdigit(C);
      if ( v23 == 0 || j >= a5 )
        break;
      v24 = *(void (__cdecl **)(int, int *))(a1 + 4);
      String1[v6++] = C;
      v24(a1, &C);
    }
    v8 = C;
    v5 = v34;
  }
  v25 = j__toupper(v8);
  if ( v35 != 0 )
    v26 = v25 == 80;
  else
    v26 = v25 == 69;
  if ( v26 )
  {
    v27 = *(void (__cdecl **)(int, int *))(a1 + 4);
    String1[v6++] = C;
    v27(a1, &C);
    v28 = C;
    if ( C == 43 || C == 45 )
    {
      v29 = *(void (__cdecl **)(int, int *))(a1 + 4);
      String1[v6++] = C;
      v29(a1, &C);
      v28 = C;
    }
    if ( isdigit(v28) != 0 )
    {
      v30 = v6 - v33;
      do
      {
        if ( v30 >= a5 )
          break;
        v31 = *(void (__cdecl **)(int, int *))(a1 + 4);
        String1[v6++] = C;
        ++v30;
        v31(a1, &C);
      }
      while ( isdigit(C) != 0 );
      v5 = v34;
    }
  }
  if ( v6 == v33 || String1[0] == 0 )
    return 0;
  String1[v6] = 0;
  if ( (a4 & 0x200) != 0 )
  {
    *v5 = sub_100BAE40(String1, 0);
    return 1;
  }
  else
  {
    if ( (a4 & 0x80u) == 0 )
      *(float *)v5 = sub_100BB170(String1, 0);
    else
      *v5 = sub_100BB160(String1, 0);
    return 1;
  }
}
