__int64 __fastcall sub_180021610(char *Source, char *a2, char *a3, const char *a4, __int64 a5)
{
  const char *v9; // r12
  void *v10; // rax
  void *v11; // rbp
  int v13; // r14d
  BOOL v14; // r15d
  __int64 v15; // rax
  char *v16; // rbx
  const char *v17; // rsi
  __int64 v18; // rdi
  __int64 v19; // rcx
  char *v20; // rax
  size_t v21; // r8
  unsigned int v23; // eax
  unsigned int v24; // edi
  char *v25; // rax
  char Destination[112]; // [rsp+50h] [rbp-C8h] BYREF

  memset(Destination, 0, 0x66u);
  v9 = (const char *)&unk_1804F0F88;
  if ( a4 != nullptr )
    v9 = a4;
  if ( Source == nullptr || *Source == 0 )
    return 11;
  v10 = (void *)sub_180025470(0x1451u);
  v11 = v10;
  if ( v10 == nullptr )
    return 3355447303LL;
  memset(v10, 0, 0x1451u);
  if ( (unsigned int)sub_1800250B0((char *)v11, Source, 0x1450u) != 0
    || a2 != nullptr && (unsigned int)sub_1800250B0(Destination, a2, 0x64u) != 0 )
  {
    free(v11);
    return 11;
  }
  sub_180025630(2, off_180478360[0], 241, "( %s, %s, %s )", (const char *)v11, Destination, v9);
  v13 = 0;
  v14 = sub_18001B740() == 0;
  v15 = sub_180008EF0();
  v16 = nullptr;
  v17 = (const char *)v15;
  if ( v15 == 0 )
    goto LABEL_21;
  v18 = -1;
  v19 = -1;
  do
    ++v19;
  while ( *(_BYTE *)(v15 + v19) != 0 );
  v20 = (char *)sub_180025470((unsigned int)(v19 + 1));
  v16 = v20;
  if ( v20 == nullptr )
  {
    free(v11);
    return 3355447303LL;
  }
  v21 = -1;
  do
    ++v21;
  while ( v17[v21] != 0 );
  strncpy(v20, v17, v21);
  while ( v17[++v18] != 0 )
    ;
  v16[v18] = 0;
  while ( 1 )
  {
LABEL_21:
    if ( !v14 || v13 == 1 )
    {
      v23 = sub_18001B1C0(nullptr, nullptr);
    }
    else
    {
      if ( !v14 )
        goto LABEL_27;
      v23 = sub_180009D60(aNoNet_26);
    }
    v24 = v23;
    if ( v23 != 0 )
      goto LABEL_46;
LABEL_27:
    v25 = (char *)sub_180008EF0();
    if ( v25 == nullptr )
    {
      free(v11);
      if ( v16 != nullptr )
        free(v16);
      return 4;
    }
    v24 = sub_180020670((const char *)v11, Destination, a3, (__int64)v9, a5, v25);
    if ( (unsigned int)sub_180008D00() == 1038 )
      sub_180025630(2, off_180478360[0], 335, "Return code from mid function call : %ld", v24);
    if ( v24 == 0 )
      break;
    if ( !v14 )
      goto LABEL_37;
    if ( v24 == 54 )
      goto LABEL_38;
    if ( v14 && v13 == 0 )
      sub_180009D60(v16);
    if ( ++v13 >= 2 )
    {
LABEL_37:
      if ( v24 == 54 )
      {
LABEL_38:
        sub_180025630(2, off_180478360[0], 372, aLeavingNoError_4);
        if ( !v14 || v13 != 0 || (v24 = sub_180009D60(v16)) == 0 )
        {
          free(v11);
          if ( v16 != nullptr )
            free(v16);
          return 54;
        }
      }
      else if ( v14 )
      {
        sub_180009D60(v16);
      }
LABEL_46:
      free(v11);
      if ( v16 != nullptr )
        free(v16);
      return v24;
    }
  }
  sub_180025630(2, off_180478360[0], 355, aLeavingNoError_5);
  if ( v14 && v13 == 0 )
  {
    v24 = sub_180009D60(v16);
    if ( v24 != 0 )
      goto LABEL_46;
  }
  free(v11);
  if ( v16 != nullptr )
    free(v16);
  return 0;
}
