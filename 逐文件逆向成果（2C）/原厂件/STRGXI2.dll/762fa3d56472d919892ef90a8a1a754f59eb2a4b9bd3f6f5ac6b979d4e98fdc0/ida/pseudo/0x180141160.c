__int64 __fastcall sub_180141160(__int64 a1, __int64 a2, int a3, _DWORD *a4, int a5)
{
  int v6; // r15d
  __int64 v10; // rdx
  __int64 v11; // rcx
  char *v12; // r8
  __int64 v13; // r9
  unsigned int *v14; // r14
  int v15; // ebp
  int v16; // eax
  int i; // r15d
  unsigned int v18; // esi
  BOOL v19; // ebx
  int v20; // esi
  _BYTE *v21; // rbx
  char *v22; // rax
  char *v23; // rax
  unsigned int v24; // ebx
  FILE *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r9
  FILE *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // r9
  _BYTE *v35; // rsi
  FILE *v36; // rax
  FILE *v37; // rax
  const char *v38; // rdx
  char Destination[528]; // [rsp+40h] [rbp-468h] BYREF
  char v41[528]; // [rsp+250h] [rbp-258h] BYREF

  v6 = a3;
  if ( a1 == 0 )
    return 0;
  memset(Destination, 0, 0x201u);
  memset(v41, 0, 0x201u);
  v14 = (unsigned int *)(a1 + 41200);
  v15 = 0;
  v16 = *(_DWORD *)(a1 + 41200);
  if ( v16 != 0 )
  {
    if ( *a4 == 0 )
    {
      *a4 = v16;
      return 0;
    }
    for ( i = 0; i < 40; ++i )
    {
      v18 = *v14;
      if ( *v14 == 0 )
        break;
      v19 = true;
      if ( (unsigned int)sub_1801546E0(a2, v18) == 0 )
        v19 = *(_DWORD *)(a2 + 4708) != 1;
      if ( (unsigned int)sub_1801546F0(a2, v18) == 0 && *(_DWORD *)(a2 + 4708) == 0 )
        v19 = false;
      if ( (unsigned int)sub_180154700(a2, v18) == 0 && *(_DWORD *)(a2 + 136) == 0 )
        v19 = false;
      if ( (unsigned int)sub_180154710(a2, v18) == 0 && *(_DWORD *)(a2 + 136) == 1 )
        v19 = false;
      if ( (unsigned int)sub_1801546D0(a2, v18) == 0 && *(_DWORD *)(a2 + 4) == 0 )
        v19 = false;
      if ( (unsigned int)sub_1801546B0(a2, v18) == 0 && *(_DWORD *)(a2 + 16) != 0 )
        v19 = false;
      if ( (unsigned int)sub_1801546A0(a2, v18) == 0 && *(_DWORD *)(a2 + 1988) != 0 )
        v19 = false;
      if ( (unsigned int)sub_180154720(a2, v18) == 0 && *(_DWORD *)(a2 + 4736) == 1 )
        v19 = false;
      if ( (unsigned int)sub_180154730(a2, v18) == 0 && *(_DWORD *)(a2 + 4728) == 1 )
        v19 = false;
      if ( (unsigned int)sub_1801546C0(a2, v18) == 0 && *(_DWORD *)(a2 + 12) != 0 )
        v19 = false;
      if ( ((unsigned int)sub_180154740(a2, v18) != 0 || *(_DWORD *)(a2 + 4776) == 0) && v19 )
        return 0;
      ++v14;
    }
    v6 = a3;
  }
  v20 = 0;
  v21 = (_BYTE *)a1;
  while ( 1 )
  {
    if ( *v21 == 0 )
      goto LABEL_81;
    strncpy(Destination, (const char *)(a2 + 148), 0x1FFu);
    strncpy(v41, (const char *)(a2 + 661), 0x1FFu);
    v13 = v20;
    Destination[511] = 0;
    v41[511] = 0;
    v22 = (char *)(a1 + 513LL * v20);
    v12 = (char *)(Destination - v22);
    do
    {
      v11 = (unsigned __int8)v12[(_QWORD)v22];
      v10 = (unsigned __int8)*v22 - (unsigned int)v11;
      if ( (_DWORD)v10 != 0 )
        break;
      ++v22;
    }
    while ( (_DWORD)v11 != 0 );
    if ( (_DWORD)v10 == 0 )
    {
      if ( v21[20520] == 0 || v6 == 0 )
        break;
      v23 = v41;
      v12 = (char *)(a1 + 513 * (v20 + 40LL) - (_QWORD)v41);
      do
      {
        v11 = (unsigned __int8)v12[(_QWORD)v23];
        v10 = (unsigned __int8)*v23 - (unsigned int)v11;
        if ( (_DWORD)v10 != 0 )
          break;
        ++v23;
      }
      while ( (_DWORD)v11 != 0 );
      if ( (_DWORD)v10 == 0 )
        break;
    }
    ++v20;
    v21 += 513;
    if ( v20 >= 40 )
      goto LABEL_81;
  }
  if ( *a4 == 0 )
  {
    *a4 = *(_DWORD *)(a1 + 4LL * v20 + 41040);
    return 0;
  }
  v24 = *(_DWORD *)(a1 + 4LL * v20 + 41040);
  if ( (unsigned int)sub_1801546E0(a2, v24) == 0 && *(_DWORD *)(a2 + 4708) == 1
    || (unsigned int)sub_1801546F0(a2, v24) == 0 && *(_DWORD *)(a2 + 4708) == 0
    || (unsigned int)sub_180154700(a2, v24) == 0 && *(_DWORD *)(a2 + 136) == 0
    || (unsigned int)sub_180154710(a2, v24) == 0 && *(_DWORD *)(a2 + 136) == 1
    || (unsigned int)sub_1801546D0(a2, v24) == 0 && *(_DWORD *)(a2 + 4) == 0
    || (unsigned int)sub_1801546B0(a2, v24) == 0 && *(_DWORD *)(a2 + 16) != 0
    || (unsigned int)sub_1801546A0(a2, v24) == 0 && *(_DWORD *)(a2 + 1988) != 0
    || (unsigned int)sub_180154720(a2, v24) == 0 && *(_DWORD *)(a2 + 4736) == 1
    || (unsigned int)sub_180154730(a2, v24) == 0 && *(_DWORD *)(a2 + 4728) == 1
    || (unsigned int)sub_1801546C0(a2, v24) == 0 && *(_DWORD *)(a2 + 12) != 0
    || (unsigned int)sub_180154740(a2, v24) == 0 && *(_DWORD *)(a2 + 4776) != 0 )
  {
LABEL_81:
    v25 = (FILE *)(sub_180374DA8(v11, v10, v12, v13) + 48);
    if ( v6 != 0 )
      fprintf(v25, "Not allowed to generate codes for feature %s version %s.\n", Destination, v41);
    else
      fprintf(v25, "Not allowed to generate codes for feature %s.\n", Destination);
    v30 = (FILE *)sub_180374DA8(v27, v26, v28, v29);
    fprintf(v30 + 1, "The following features%cversions are allowed:\n", 44);
    v35 = (_BYTE *)a1;
    do
    {
      if ( *v35 == 0 )
        break;
      v36 = (FILE *)sub_180374DA8(v32, v31, v33, v34);
      fprintf(v36 + 1, "  %s%c%s\n", (const char *)(a1 + 513LL * v15), 44, (const char *)(a1 + 513 * (v15 + 40LL)));
      ++v15;
      v35 += 513;
    }
    while ( v15 < 40 );
    if ( a5 != 0 )
    {
      v37 = (FILE *)sub_180374DA8(v32, v31, v33, v34);
      v38 = aPleaseReenterF_1;
      if ( v6 == 0 )
        v38 = aPleaseReenterF_2;
      fprintf(v37 + 1, v38);
    }
    return 1;
  }
  return 0;
}
