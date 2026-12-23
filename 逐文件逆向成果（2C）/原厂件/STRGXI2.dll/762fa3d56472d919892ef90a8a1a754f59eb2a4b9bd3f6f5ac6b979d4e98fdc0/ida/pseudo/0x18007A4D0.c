__int64 __fastcall sub_18007A4D0(int a1)
{
  __int64 result; // rax
  _BYTE v3[136]; // [rsp+20h] [rbp-88h] BYREF
  void *Block; // [rsp+B8h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1800D09D0(v3, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E160[0], 427, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v3, 0, qword_18051BFE8, &Block);
      if ( (_DWORD)result != 0 )
        break;
      if ( *(_DWORD *)Block == a1 )
      {
        sub_1800D0D80(v3, 0, qword_18051BFE8);
        free(Block);
        return 0;
      }
      if ( (unsigned int)sub_1800D0A10(v3, 0, qword_18051BFE8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
