__int64 __fastcall sub_180140C00(char *Destination)
{
  char *v2; // rbx
  __int64 i; // rdi
  char v5; // al
  unsigned __int64 v6; // rcx
  char *v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  _DWORD v10[5]; // [rsp+3Ch] [rbp-3Ch]
  char String[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = Destination;
  if ( Destination == nullptr )
    return 1;
  String[0] = 0;
  if ( strcmp(Destination, (const char *)&unk_18053E38B) == 0 )
    return 1;
  for ( i = 0; i < 4; v10[i] = atoi(String) )
  {
    v5 = *v2;
    v6 = 0;
    if ( *v2 != 0 )
    {
      v7 = (char *)(String - v2);
      do
      {
        if ( v5 == 46 )
          break;
        v2[(_QWORD)v7] = v5;
        v5 = *++v2;
        ++v6;
      }
      while ( v5 != 0 );
      if ( v6 >= 0x10 )
        _report_rangecheckfailure(v6, v7);
    }
    String[v6] = 0;
    ++v2;
    ++i;
  }
  snprintf(String, 0xFu, "%2x%2x%2x%2x", v10[1], v10[2], v10[3], v10[4]);
  LOBYTE(v8) = 48;
  LOBYTE(v9) = 32;
  sub_18014B620(String, v9, v8);
  sub_18014B6D0(String);
  strncpy(Destination, String, 0xFu);
  Destination[15] = 0;
  return 0;
}
