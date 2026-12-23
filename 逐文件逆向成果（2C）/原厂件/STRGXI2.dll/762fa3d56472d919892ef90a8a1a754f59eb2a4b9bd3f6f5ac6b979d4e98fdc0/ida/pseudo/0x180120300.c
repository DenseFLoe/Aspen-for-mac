__int64 __fastcall sub_180120300(char *a1, const char *a2, const char *a3)
{
  __int64 v3; // rdi
  char *v6; // rbx
  __int64 v7; // rax
  size_t v8; // rbp
  _BYTE *v9; // rsi
  __int64 v11; // rcx
  char *v12; // rax
  void *v13; // rcx
  char *v14; // r14
  __int64 v15; // rcx
  char v16; // al
  char *i; // rbx
  char *v18; // rax
  char *v19; // rcx
  bool v20; // zf
  __int64 v21; // rdx
  char v22; // al
  __int64 v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  int v27; // eax
  int v28; // ebx
  char *v29; // rax
  CHAR *v30; // rdi
  BOOL v31; // ebx
  __int64 v32; // [rsp+0h] [rbp-538h] BYREF
  __int64 v33; // [rsp+50h] [rbp-4E8h]
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+58h] [rbp-4E0h] BYREF
  struct _STARTUPINFOA StartupInfo; // [rsp+70h] [rbp-4C8h] BYREF
  CHAR ApplicationName[1040]; // [rsp+E0h] [rbp-458h] BYREF

  v3 = -1;
  v6 = a1;
  v7 = -1;
  v33 = 0;
  do
    ++v7;
  while ( a1[v7] != 0 );
  v8 = 2 * (int)v7;
  v9 = malloc(v8);
  if ( v9 == nullptr )
    return 4294967294LL;
  v11 = -1;
  do
    ++v11;
  while ( v6[v11] != 0 );
  v12 = (char *)malloc(v11 + 1);
  v13 = v9;
  v14 = v12;
  if ( v12 != nullptr )
  {
    memset(v9, 0, v8);
    *v14 = 0;
    v15 = v14 - v6;
    do
    {
      v16 = *v6++;
      v6[v15 - 1] = v16;
    }
    while ( v16 != 0 );
    for ( i = j_strtok(v14, asc_1804AF258); i != nullptr; i = j_strtok(nullptr, asc_1804AF26C) )
    {
      sub_18002F7A0(v9, aT, v8);
      sub_18002F7A0(v9, asc_1804AF264, v8);
      sub_18002F7A0(v9, i, v8);
      sub_18002F7A0(v9, asc_1804AF268, v8);
    }
    free(v14);
    sub_1800322A0(nullptr, (__int64)ApplicationName);
    v18 = strrchr(ApplicationName, 92);
    if ( v18 != nullptr )
    {
      v18[1] = 0;
      v19 = (char *)&v32 + 223;
      do
        v20 = *++v19 == 0;
      while ( !v20 );
      v21 = 0;
      do
      {
        v22 = aLsmailExe[v21++];
        v19[v21 - 1] = v22;
      }
      while ( v22 != 0 );
      if ( (unsigned int)sub_18004A9F0(ApplicationName, 0) == 0 )
      {
        v23 = -1;
        do
          ++v23;
        while ( a3[v23] != 0 );
        v24 = -1;
        do
          ++v24;
        while ( a2[v24] != 0 );
        v25 = v24 + v23;
        v26 = -1;
        do
          ++v26;
        while ( v9[v26] != 0 );
        v27 = v26 + v25;
        do
          v20 = ApplicationName[++v3] == 0;
        while ( !v20 );
        v28 = v27 + v3 + 25;
        v29 = (char *)calloc(v28, 1u);
        v30 = v29;
        if ( v29 != nullptr )
        {
          snprintf(v29, v28 - 1, "%s %s -s \"%s\" -m \"%s\"", ApplicationName, v9, a2, a3);
          memset(&StartupInfo, 0, sizeof(StartupInfo));
          StartupInfo.cb = 104;
          StartupInfo.wShowWindow = 0;
          v31 = CreateProcessA(
                  ApplicationName,
                  v30,
                  nullptr,
                  nullptr,
                  true,
                  8u,
                  nullptr,
                  nullptr,
                  &StartupInfo,
                  &ProcessInformation);
          free(v30);
          if ( v31 )
          {
            free(v9);
            return 0;
          }
        }
      }
    }
    v13 = v9;
  }
  free(v13);
  return 4294967294LL;
}
