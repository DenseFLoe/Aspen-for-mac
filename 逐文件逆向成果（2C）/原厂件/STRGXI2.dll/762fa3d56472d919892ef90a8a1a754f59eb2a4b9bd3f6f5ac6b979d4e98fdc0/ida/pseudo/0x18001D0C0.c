__int64 sub_18001D0C0(FILE *Stream, const char *a2, ...)
{
  int v3; // r14d
  char *v4; // rax
  char *v5; // rax
  __int64 v6; // rbx
  char *v7; // rsi
  __int64 v8; // rax
  bool v9; // zf
  __int64 v10; // rax
  void *v11; // rbp
  char *v12; // rax
  DWORD v13; // eax
  DWORD v14; // eax
  DWORD CurrentProcessId_0; // eax
  __time64_t Time; // [rsp+30h] [rbp-D8h] BYREF
  char Str[32]; // [rsp+38h] [rbp-D0h] BYREF
  char Destination[56]; // [rsp+58h] [rbp-B0h] BYREF
  va_list ArgList; // [rsp+120h] [rbp+18h] BYREF

  va_start(ArgList, a2);
  v3 = 0;
  if ( (unsigned int)sub_180025230(&Time) == -1 || (v4 = j__ctime64(&Time)) == nullptr )
  {
    Str[0] = 0;
  }
  else
  {
    sub_18002F740(Str, v4, 28);
    v5 = strchr(Str, 32);
    if ( v5 == nullptr )
      return 4294967294LL;
    v6 = -1;
    v7 = v5 + 1;
    v8 = -1;
    do
      v9 = v7[++v8] == 0;
    while ( !v9 );
    v10 = sub_180025470((unsigned int)(v8 + 1));
    v11 = (void *)v10;
    if ( v10 == 0 )
      return 4294967294LL;
    do
      v9 = v7[++v6] == 0;
    while ( !v9 );
    sub_18002F740(v10, v7, v6 + 1);
    sub_18002F740(Str, v11, 28);
    free(v11);
    v12 = strrchr(Str, 32);
    if ( v12 == nullptr )
      return 4294967294LL;
    v12[1] = 0;
  }
  if ( Stream == nullptr )
  {
    if ( byte_1804EFB50 == 0 )
      return 4294967294LL;
    v3 = 1;
    Stream = (FILE *)sub_180031CA0(&byte_1804EFB50, aA);
    if ( Stream == nullptr )
      return 4294967294LL;
  }
  if ( (unsigned int)sub_18000B470(Destination) == -1 )
  {
    CurrentProcessId_0 = j_GetCurrentProcessId_0();
    fprintf(Stream, aSLu_0, Str, CurrentProcessId_0);
  }
  else if ( strcmp(Destination, aNoname) == 0 )
  {
    v13 = j_GetCurrentProcessId_0();
    fprintf(Stream, aSLu, Str, v13);
  }
  else
  {
    v14 = j_GetCurrentProcessId_0();
    fprintf(Stream, "%s [%s:%lu] ", Str, Destination, v14);
  }
  if ( a2 != nullptr && *a2 != 0 )
    vfprintf(Stream, a2, ArgList);
  if ( v3 != 0 )
    fclose(Stream);
  return 0;
}
