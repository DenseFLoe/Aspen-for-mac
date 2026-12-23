__int64 __fastcall sub_180191480(int a1)
{
  __int64 result; // rax
  _BYTE v3[136]; // [rsp+20h] [rbp-88h] BYREF
  void *Block; // [rsp+B8h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1801B0800(v3, 0, qword_180551EC8) != 0 )
  {
    sub_1801AADE0(4, off_1804D96B0[0], 428, 43);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1801B0A20(v3, 0, qword_180551EC8, &Block);
      if ( (_DWORD)result != 0 )
        break;
      if ( *(_DWORD *)Block == a1 )
      {
        sub_1801B0BB0(v3, 0, qword_180551EC8);
        free(Block);
        return 0;
      }
      if ( (unsigned int)sub_1801B0840(v3, 0, qword_180551EC8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
