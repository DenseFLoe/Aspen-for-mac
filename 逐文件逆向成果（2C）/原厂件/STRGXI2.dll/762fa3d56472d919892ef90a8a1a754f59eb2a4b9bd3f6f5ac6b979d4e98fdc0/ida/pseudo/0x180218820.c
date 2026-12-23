__int64 __fastcall sub_180218820(char *Destination)
{
  const char *v2; // rbx
  int v4; // edi
  char v5; // al
  unsigned __int64 v6; // rcx
  char *v7; // rdx
  char *v8; // rax
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // eax
  char String[64]; // [rsp+20h] [rbp-D8h] BYREF
  char Source[128]; // [rsp+60h] [rbp-98h] BYREF

  v2 = Destination;
  memset(Source, 0, sizeof(Source));
  if ( strcmp(v2, byte_180560430) == 0 )
    return 1;
  v4 = 0;
  while ( 1 )
  {
    v5 = *v2;
    v6 = 0;
    String[0] = 0;
    if ( v5 != 0 )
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
      if ( v6 >= 0x40 )
        _report_rangecheckfailure(v6, v7);
    }
    v8 = String;
    String[v6] = 0;
    do
    {
      v9 = (unsigned __int8)v8[asc_1804E7C2C - String];
      v10 = (unsigned __int8)*v8 - v9;
      if ( v10 != 0 )
        break;
      ++v8;
    }
    while ( v9 != 0 );
    if ( v10 != 0 )
      break;
    sub_18019E4B0(Source, a0_40, 128);
LABEL_15:
    if ( *v2 != 0 )
      ++v2;
    if ( ++v4 >= 4 )
    {
      strncpy(Destination, Source, 0x3Fu);
      Destination[63] = 0;
      return 0;
    }
  }
  sub_18019E4B0(Source, a1_49, 128);
  v11 = atoi(String);
  if ( (unsigned int)sub_180219390(Source, v11, 8) == 0 )
    goto LABEL_15;
  return 1;
}
