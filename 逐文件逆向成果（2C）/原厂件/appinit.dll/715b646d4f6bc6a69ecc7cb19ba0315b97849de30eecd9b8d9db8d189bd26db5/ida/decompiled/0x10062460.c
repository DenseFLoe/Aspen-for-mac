int __cdecl sub_10062460(char *a1, _BYTE *a2)
{
  errno_t v2; // esi
  char *v3; // eax
  char *v5; // eax
  DWORD v6; // eax
  DWORD CurrentProcessId_0; // eax
  char *Source; // [esp+Ch] [ebp-180h] BYREF
  __time64_t Time; // [esp+10h] [ebp-17Ch] BYREF
  char Str[28]; // [esp+18h] [ebp-174h] BYREF
  char Destination[52]; // [esp+34h] [ebp-158h] BYREF
  char Buffer[256]; // [esp+68h] [ebp-124h] BYREF
  char v13[32]; // [esp+168h] [ebp-24h] BYREF

  Source = nullptr;
  v2 = _ctime64_s(v13, 0x20u, &Time);
  Time = unknown_libname_169(0);
  if ( (HIDWORD(Time) & (unsigned int)Time) == 0xFFFFFFFF || v2 != 0 )
  {
    Str[0] = 0;
  }
  else
  {
    strcpy_s(Str, 0x1Cu, Source);
    v3 = strchr(Str, 32);
    if ( v3 == nullptr )
      return 1;
    strcpy_s(Str, 0x1Cu, v3 + 1);
    v5 = strrchr(Str, 32);
    if ( v5 == nullptr )
      return 1;
    v5[1] = 0;
  }
  if ( a1 != nullptr )
  {
    Source = a1;
  }
  else if ( byte_1051E820 != 0 )
  {
    fopen_s((FILE **)&Source, &byte_1051E820, "a");
    GetLastError();
  }
  if ( Source == nullptr )
    return 1;
  if ( sub_100633C0(Destination, 0x32u) == -1 )
  {
    CurrentProcessId_0 = GetCurrentProcessId_0();
    sub_100A56D0(Buffer, "\n%s [%lu] ", Str, CurrentProcessId_0);
    fwrite(Buffer, strlen(Buffer), 1u, (FILE *)Source);
  }
  else
  {
    v6 = GetCurrentProcessId_0();
    if ( strcmp(Destination, "NONAME") == 0 )
    {
      sub_100A56D0(Buffer, "\n%s [%lu] ", Str, v6);
      fwrite(Buffer, strlen(Buffer), 1u, (FILE *)Source);
    }
    else
    {
      sub_100A56D0(Buffer, "\n%s [%s:%lu] ", Str, Destination, v6);
      fwrite(Buffer, strlen(Buffer), 1u, (FILE *)Source);
    }
  }
  if ( a2 != nullptr && *a2 != 0 )
    fwrite(a2, strlen(a2), 1u, (FILE *)Source);
  fclose((FILE *)Source);
  return 0;
}
