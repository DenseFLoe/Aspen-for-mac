int __cdecl sub_100541AB(char *Str1, char *Source, int a3)
{
  int v3; // edi
  int v5; // ebx
  char *v6; // eax
  char *v7; // esi
  const char *v8; // eax
  const char *v9; // eax
  const char *v10; // eax
  const char *v11; // eax
  const char *v12; // eax
  const char *v13; // eax
  int v14; // edx
  const char *v15; // eax
  const char *v16; // eax
  const char *v17; // eax
  const char *v18; // eax
  const char *v19; // eax
  int v20; // edx
  const char *v21; // eax
  const char *v22; // ebp
  const char *v23; // eax
  const char *v24; // eax
  const char *v25; // eax
  const char *v26; // eax
  const char *v27; // eax
  const char *v28; // ebx
  const char *v29; // eax
  size_t v30; // eax
  char *v31; // eax
  char *v32; // edi
  const char *v33; // eax
  char *v34; // ebx
  char *v35; // ebx
  size_t v36; // eax
  char *v37; // eax
  char *v38; // edi
  const char *v39; // eax
  char *v40; // ebx
  char *v41; // ebx
  size_t v42; // eax
  char *v43; // eax
  char *v44; // edi
  const char *v45; // eax
  char *v46; // ebx
  char *v47; // [esp-10h] [ebp-44h]
  char *v48; // [esp-10h] [ebp-44h]
  const char *Size; // [esp+0h] [ebp-34h]
  int v50; // [esp+14h] [ebp-20h] BYREF
  int v51; // [esp+18h] [ebp-1Ch] BYREF
  int v52; // [esp+1Ch] [ebp-18h] BYREF
  char *Destination; // [esp+20h] [ebp-14h]
  char *Str; // [esp+24h] [ebp-10h]
  char *v55; // [esp+28h] [ebp-Ch]
  char *v56; // [esp+2Ch] [ebp-8h]
  char *v57; // [esp+30h] [ebp-4h]

  if ( Str1 == nullptr || Source == nullptr )
    return 805;
  v3 = a3;
  if ( a3 == 0 )
    return 818;
  v5 = sub_10055359(*(_DWORD *)Str1);
  v6 = (char *)sub_10014645(0x401u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    Size = Source;
    *v6 = 0;
    strcpy(v6, Size);
    Destination = (char *)(v3 + 5236);
    memset((void *)(v3 + 5236), 0, 0xC30u);
    v57 = (char *)(v3 + 8356);
    memset((void *)(v3 + 8356), 0, 0xC30u);
    v55 = (char *)(v3 + 11476);
    memset((void *)(v3 + 11476), 0, 0xC30u);
    v8 = sub_10017D77(v7, "!", nullptr, (const char **)&Str1);
    if ( v8 == nullptr )
      goto LABEL_8;
    *(_DWORD *)v3 = unknown_libname_126(v8);
    v9 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v9 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 4) = unknown_libname_126(v9);
    v10 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v10 == nullptr )
      goto LABEL_8;
    strcpy((char *)(v3 + 8), v10);
    v11 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v11 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 1048) = unknown_libname_126(v11);
    v12 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v12 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 1052) = strtoul(v12, nullptr, 0);
    v13 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v13 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 1056) = j_unknown_libname_40((int)v13);
    v47 = Str1;
    *(_DWORD *)(v3 + 1060) = v14;
    v15 = sub_10017D77(v47, "!", nullptr, (const char **)&Str1);
    if ( v15 == nullptr )
      goto LABEL_8;
    strcpy((char *)(v3 + 1064), v15);
    v16 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v16 == nullptr )
      goto LABEL_8;
    strcpy((char *)(v3 + 2104), v16);
    v17 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v17 == nullptr )
      goto LABEL_8;
    strcpy((char *)(v3 + 3144), v17);
    v18 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v18 == nullptr )
      goto LABEL_8;
    strcpy((char *)(v3 + 4184), v18);
    v19 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v19 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 5224) = j_unknown_libname_40((int)v19);
    v48 = Str1;
    *(_DWORD *)(v3 + 5228) = v20;
    v21 = sub_10017D77(v48, "!", nullptr, (const char **)&Str1);
    if ( v21 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 5232) = unknown_libname_126(v21);
    v22 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v22 == nullptr )
      goto LABEL_8;
    v56 = (char *)sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v56 == nullptr )
      goto LABEL_8;
    Str = (char *)sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( Str == nullptr )
      goto LABEL_8;
    v23 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v23 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 14596) = unknown_libname_126(v23);
    v24 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v24 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 14600) = unknown_libname_126(v24);
    v25 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v25 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 14604) = unknown_libname_126(v25);
    v26 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v26 == nullptr )
      goto LABEL_8;
    *(_DWORD *)(v3 + 14608) = unknown_libname_126(v26);
    v27 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    v28 = v27;
    if ( v27 == nullptr )
      goto LABEL_8;
    if ( strcmp(v27, "noBackPath") == 0 )
      *(_BYTE *)(v3 + 14612) = 0;
    else
      strncpy((char *)(v3 + 14612), v28, 0x410u);
    v29 = sub_10017D77(Str1, "!", nullptr, (const char **)&Str1);
    if ( v29 != nullptr )
    {
      *(_DWORD *)(v3 + 15652) = unknown_libname_126(v29);
      v30 = strlen(v22);
      v31 = (char *)sub_10014645(v30 + 2);
      v32 = v31;
      if ( v31 == nullptr )
        return 818;
      v50 = 0;
      strcpy(v31, v22);
      v32[strlen(v22) + 1] = 0;
      v33 = sub_10017D77(v32, "#", nullptr, (const char **)&v50);
      if ( v33 != nullptr )
      {
        v34 = Destination;
        do
        {
          strcpy(v34, v33);
          v34 += 1040;
          v33 = sub_10017D77(nullptr, "#", nullptr, (const char **)&v50);
        }
        while ( v33 != nullptr );
      }
      free(v32);
      v35 = Str;
      v36 = strlen(Str);
      v37 = (char *)sub_10014645(v36 + 2);
      v38 = v37;
      if ( v37 == nullptr )
        return 818;
      v51 = 0;
      strcpy(v37, v35);
      v38[strlen(v35) + 1] = 0;
      v39 = sub_10017D77(v38, "#", nullptr, (const char **)&v51);
      if ( v39 != nullptr )
      {
        v40 = v55;
        do
        {
          strcpy(v40, v39);
          v40 += 1040;
          v39 = sub_10017D77(nullptr, "#", nullptr, (const char **)&v51);
        }
        while ( v39 != nullptr );
      }
      free(v38);
      v41 = v56;
      v42 = strlen(v56);
      v43 = (char *)sub_10014645(v42 + 2);
      v44 = v43;
      if ( v43 == nullptr )
        return 818;
      v52 = 0;
      strcpy(v43, v41);
      v44[strlen(v41) + 1] = 0;
      v45 = sub_10017D77(v44, "#", nullptr, (const char **)&v52);
      if ( v45 != nullptr )
      {
        v46 = v57;
        do
        {
          strcpy(v46, v45);
          v46 += 1040;
          v45 = sub_10017D77(nullptr, "#", nullptr, (const char **)&v52);
        }
        while ( v45 != nullptr );
      }
      free(v44);
      free(v7);
      return 0;
    }
    else
    {
LABEL_8:
      free(v7);
      return 898;
    }
  }
  else
  {
    sub_1003063B(v5, (int)off_10408C28, 818, 2);
    return 818;
  }
}
