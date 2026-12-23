__int64 __fastcall sub_180140D50(char *Destination)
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
  if ( strcmp(v2, byte_18053E38C) == 0 )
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
      v9 = (unsigned __int8)v8[asc_1804B3024 - String];
      v10 = (unsigned __int8)*v8 - v9;
      if ( v10 != 0 )
        break;
      ++v8;
    }
    while ( v9 != 0 );
    if ( v10 != 0 )
      break;
    sub_180154A90(Source, a0_24, 128);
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
  sub_180154A90(Source, a1_20, 128);
  v11 = atoi(String);
  if ( (unsigned int)sub_18014AD50(Source, v11, 8) == 0 )
    goto LABEL_15;
  return 1;
}
