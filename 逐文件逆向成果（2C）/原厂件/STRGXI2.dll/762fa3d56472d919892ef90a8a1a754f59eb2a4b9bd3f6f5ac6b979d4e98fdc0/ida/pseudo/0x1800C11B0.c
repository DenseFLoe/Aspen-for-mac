__int64 __fastcall sub_1800C11B0(int a1, char *a2, const char *a3)
{
  unsigned int v6; // ebx
  char v8[1040]; // [rsp+20h] [rbp-438h] BYREF

  v6 = 1;
  if ( (unsigned int)sub_18000A760() == 1 )
  {
    if ( (unsigned int)sub_18000B550(a2, (__int64)v8, 1u) == 0 )
    {
      while ( 1 )
      {
        ++v6;
        if ( (unsigned int)sub_180064F90(v8, a1) == 1 )
          break;
        if ( (unsigned int)sub_18000B550(a2, (__int64)v8, v6) != 0 )
          return 0;
      }
      return 1;
    }
  }
  else
  {
    if ( a3 != nullptr && (unsigned int)sub_18005E950(a3, a1) == 1 )
      return 1;
    if ( (unsigned int)sub_18000B480(a2) == 0 )
    {
      while ( 1 )
      {
        ++v6;
        if ( (unsigned int)sub_18005E950(v8, a1) == 1 )
          break;
        if ( (unsigned int)sub_18000B480(a2) != 0 )
          return 0;
      }
      return 1;
    }
  }
  return 0;
}
