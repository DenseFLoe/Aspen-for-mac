__int64 __fastcall sub_18018A130(char *Destination)
{
  char *v2; // rbx
  int v3; // edi
  unsigned int *i; // rsi
  __int64 v5; // rdx
  __int64 v6; // rax
  unsigned int v7; // eax
  char v8; // al
  __int64 v9; // r8
  __int64 v10; // rdx
  _DWORD v12[4]; // [rsp+40h] [rbp-68h] BYREF
  char String[64]; // [rsp+50h] [rbp-58h] BYREF

  v2 = Destination;
  v3 = 0;
  for ( i = v12; ; ++i )
  {
    v5 = (unsigned __int8)*v2;
    v6 = 0;
    if ( (_BYTE)v5 != 0 )
    {
      do
      {
        if ( (_BYTE)v5 == 46 )
          break;
        if ( v6 >= 63 )
          return 16;
        ++v2;
        String[v6++] = v5;
        v5 = (unsigned __int8)*v2;
      }
      while ( (_BYTE)v5 != 0 );
      if ( (unsigned __int64)v6 >= 0x40 )
        _report_rangecheckfailure(Destination, v5);
    }
    String[v6] = 0;
    if ( (unsigned int)sub_1801AC080(String) != 0 )
      break;
    v7 = atoi(String);
    *i = v7;
    if ( v7 >= 0x100 )
      return 15;
    if ( v3 < 3 )
    {
      v8 = *v2++;
      if ( v8 == 0 )
        return 15;
    }
    if ( ++v3 >= 4 )
    {
      if ( *v2 == 0 )
      {
        snprintf(String, 0x3Fu, "%2x%2x%2x%2x", v12[0], v12[1], v12[2], v12[3]);
        LOBYTE(v9) = 48;
        LOBYTE(v10) = 32;
        String[63] = 0;
        sub_1801AC050(String, v10, v9);
        sub_1801AC100(String);
        strncpy(Destination, String, 0xFu);
        Destination[15] = 0;
        return 0;
      }
      return 15;
    }
  }
  return 16;
}
