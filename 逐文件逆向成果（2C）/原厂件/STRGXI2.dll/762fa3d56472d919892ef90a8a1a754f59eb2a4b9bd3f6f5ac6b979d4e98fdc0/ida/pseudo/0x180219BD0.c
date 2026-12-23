__int64 __fastcall sub_180219BD0(_BYTE *a1, _BYTE *a2)
{
  __int64 result; // rax
  char v4; // cl
  char *i; // rdx
  char v6; // al
  _BYTE v7[9008]; // [rsp+20h] [rbp-2348h] BYREF

  if ( *a1 != 0 )
  {
    result = sub_18021AB80(a1, v7);
    if ( (_DWORD)result == 0 )
    {
      v4 = v7[0];
      for ( i = v7; *i != 0; v4 = *i )
      {
        if ( (unsigned __int8)(v4 - 32) > 0x5Eu )
          v6 = -1;
        else
          v6 = v4 - 32;
        *i++ = v6 + 65;
      }
      *i = 0;
      result = sub_18021A650(v7, v7, 34);
      if ( (_DWORD)result == 0 )
        return sub_18021A3F0(v7, a2);
    }
  }
  else
  {
    *a2 = 0;
    return 0;
  }
  return result;
}
