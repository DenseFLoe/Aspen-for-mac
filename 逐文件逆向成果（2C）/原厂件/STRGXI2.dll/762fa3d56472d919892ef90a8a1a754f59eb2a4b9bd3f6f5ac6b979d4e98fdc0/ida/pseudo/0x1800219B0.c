__int64 __fastcall sub_1800219B0(char *Source, const char *a2, const char *a3, const void *a4)
{
  const char *v4; // r12
  void *v7; // rax
  void *v8; // r14
  int v10; // esi
  char *v11; // rbx
  BOOL v12; // r15d
  __int64 v13; // rax
  const char *v14; // rbp
  __int64 v15; // rdi
  __int64 v16; // rcx
  char *v17; // rax
  size_t v18; // r8
  unsigned int v20; // eax
  unsigned int v21; // ebp
  char *v22; // rax
  unsigned int v23; // edi

  v4 = (const char *)&unk_1804F0F89;
  if ( a3 != nullptr )
    v4 = a3;
  if ( Source == nullptr || *Source == 0 )
    return 11;
  v7 = (void *)sub_180025470(0x1451u);
  v8 = v7;
  if ( v7 == nullptr )
    return 3355447303LL;
  memset(v7, 0, 0x1451u);
  if ( (unsigned int)sub_1800250B0((char *)v8, Source, 0x1450u) != 0 )
  {
    free(v8);
    return 11;
  }
  sub_180025630(2, off_180478370[0], 874, "( %s, %s, %p )", (const char *)v8, v4, a4);
  v10 = 0;
  v11 = nullptr;
  v12 = sub_18001B740() == 0;
  v13 = sub_180008EF0();
  v14 = (const char *)v13;
  if ( v13 == 0 )
    goto LABEL_19;
  v15 = -1;
  v16 = -1;
  do
    ++v16;
  while ( *(_BYTE *)(v16 + v13) != 0 );
  v17 = (char *)sub_180025470((unsigned int)(v16 + 1));
  v11 = v17;
  if ( v17 == nullptr )
  {
    free(v8);
    return 3355447303LL;
  }
  v18 = -1;
  do
    ++v18;
  while ( v14[v18] != 0 );
  strncpy(v17, v14, v18);
  while ( v14[++v15] != 0 )
    ;
  v11[v15] = 0;
  while ( 1 )
  {
LABEL_19:
    if ( !v12 || v10 == 1 )
    {
      v20 = sub_18001B1C0(nullptr, nullptr);
    }
    else
    {
      if ( !v12 )
        goto LABEL_25;
      v20 = sub_180009D60(aNoNet_27);
    }
    v21 = v20;
    if ( v20 != 0 )
      goto LABEL_43;
LABEL_25:
    v22 = (char *)sub_180008EF0();
    if ( v22 == nullptr )
    {
      free(v8);
      if ( v11 != nullptr )
        free(v11);
      return 4;
    }
    v21 = sub_180020F10((const char *)v8, a2, (__int64)v4, (__int64)a4, v22);
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(2, off_180478370[0], 950, "Return code from mid function call: %ld", v21);
    if ( v21 == 0 )
      break;
    if ( v12 )
    {
      if ( v12 && v10 == 0 )
        sub_180009D60(v11);
      if ( ++v10 < 2 )
        continue;
    }
    if ( v21 == 54 )
    {
      sub_180025630(2, off_180478370[0], 983, aLeavingNoError_6);
      if ( !v12 || v10 != 0 || (v23 = sub_180009D60(v11)) == 0 )
      {
        free(v8);
        if ( v11 != nullptr )
          free(v11);
        return 54;
      }
      goto LABEL_49;
    }
    if ( v12 )
      sub_180009D60(v11);
LABEL_43:
    free(v8);
    if ( v11 != nullptr )
      free(v11);
    return v21;
  }
  sub_180025630(2, off_180478370[0], 966, aLeavingNoError_7);
  if ( v12 && v10 == 0 )
  {
    v23 = sub_180009D60(v11);
    if ( v23 != 0 )
    {
LABEL_49:
      free(v8);
      if ( v11 != nullptr )
        free(v11);
      return v23;
    }
  }
  free(v8);
  if ( v11 != nullptr )
    free(v11);
  return 0;
}
