__int64 __fastcall sub_18015BDF0(char *a1)
{
  int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // rax
  char v5; // al
  char *EndPtr; // [rsp+20h] [rbp-68h] BYREF
  char String[64]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0;
  while ( 1 )
  {
    v3 = (unsigned __int8)*a1;
    v4 = 0;
    if ( (_BYTE)v3 != 0 )
    {
      while ( (_BYTE)v3 != 45 )
      {
        if ( v4 >= 63 )
          return 16;
        String[v4++] = v3;
        ++a1;
        if ( v2 == 3 )
        {
          if ( *++a1 != 44 )
            return 16;
          break;
        }
        v3 = (unsigned __int8)*a1;
        if ( (_BYTE)v3 == 0 )
          break;
      }
      if ( (unsigned __int64)v4 >= 0x40 )
        _report_rangecheckfailure(v3, v2);
    }
    String[v4] = 0;
    if ( (unsigned int)strtol(String, &EndPtr, 16) >= 0x100 )
      return 15;
    if ( v2 < 9 )
    {
      v5 = *a1++;
      if ( v5 == 0 )
        return 15;
    }
    if ( ++v2 >= 10 )
      return *a1 != 0 ? 0xF : 0;
  }
}
