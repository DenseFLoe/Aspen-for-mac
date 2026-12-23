int __cdecl sub_100B0443(char *Source, char *Str, char *a3)
{
  int v3; // ebx
  size_t v4; // esi
  _BYTE *v5; // edi
  size_t v7; // eax
  char *v8; // ebp
  char *v9; // eax
  char *i; // ebp
  char *v11; // eax
  size_t v12; // esi
  size_t v13; // esi
  size_t v14; // esi
  size_t v15; // esi
  char *v16; // ebp
  BOOL v17; // esi
  char *v18; // [esp+18h] [ebp-46Ch]
  struct _PROCESS_INFORMATION ProcessInformation; // [esp+20h] [ebp-464h] BYREF
  struct _STARTUPINFOA StartupInfo; // [esp+30h] [ebp-454h] BYREF
  CHAR ApplicationName[1040]; // [esp+74h] [ebp-410h] BYREF

  v3 = 0;
  v4 = 2 * strlen(Source);
  v5 = malloc(v4);
  if ( v5 == nullptr )
    return -2;
  v7 = strlen(Source);
  v8 = (char *)malloc(v7 + 1);
  v18 = v8;
  if ( v8 == nullptr )
    goto LABEL_12;
  memset(v5, 0, v4);
  *v8 = 0;
  strcpy(v8, Source);
  v9 = sub_1001453B(v8, (char *)asc_102DD8D4);
  if ( v9 != nullptr )
  {
    for ( i = v9; i != nullptr; i = sub_1001453B(nullptr, (char *)asc_102DD8D4) )
    {
      sub_10002A3F(v5, " -t ", v4);
      sub_10002A3F(v5, "\"", v4);
      sub_10002A3F(v5, i, v4);
      sub_10002A3F(v5, "\"", v4);
    }
    v8 = v18;
  }
  free(v8);
  sub_1001A29F(nullptr, ApplicationName);
  v11 = strrchr(ApplicationName, 92);
  if ( v11 == nullptr )
    goto LABEL_12;
  v11[1] = 0;
  strcat(ApplicationName, "LSMAIL.EXE");
  if ( sub_1001F1A1(ApplicationName, 0) != 0 )
    goto LABEL_12;
  v12 = strlen(v5);
  v13 = strlen(Str) + v12;
  v14 = strlen(a3) + v13;
  v15 = strlen(ApplicationName) + 25 + v14;
  v16 = (char *)calloc(v15, 1u);
  if ( v16 == nullptr
    || (sprintf_s(v16, v15 - 1, "%s %s -s \"%s\" -m \"%s\"", ApplicationName, v5, Str, a3),
        memset(&StartupInfo, 0, sizeof(StartupInfo)),
        StartupInfo.wShowWindow = 0,
        StartupInfo.cb = 68,
        v17 = CreateProcessA(
                ApplicationName,
                v16,
                nullptr,
                nullptr,
                true,
                8u,
                nullptr,
                nullptr,
                &StartupInfo,
                &ProcessInformation),
        free(v16),
        !v17) )
  {
LABEL_12:
    v3 = -2;
  }
  free(v5);
  return v3;
}
