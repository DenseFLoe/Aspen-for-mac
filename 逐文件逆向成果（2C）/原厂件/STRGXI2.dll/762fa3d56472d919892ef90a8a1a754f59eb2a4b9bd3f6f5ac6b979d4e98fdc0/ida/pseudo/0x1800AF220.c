__int64 __fastcall sub_1800AF220(char *Destination)
{
  char *v2; // rbx
  __int64 i; // rdi
  char v5; // al
  unsigned __int64 v6; // rcx
  char *v7; // rdx
  _DWORD v8[5]; // [rsp+3Ch] [rbp-3Ch]
  char String[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = Destination;
  if ( Destination == nullptr )
    return 1;
  String[0] = 0;
  if ( strcmp(Destination, (const char *)&unk_18052EC91) == 0 )
    return 1;
  for ( i = 0; i < 4; v8[i] = atoi(String) )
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
  snprintf(String, 0xFu, "%2x%2x%2x%2x", v8[1], v8[2], v8[3], v8[4]);
  sub_1800284B0(String, 32, 48);
  sub_180028560(String);
  strncpy(Destination, String, 0xFu);
  Destination[15] = 0;
  return 0;
}
