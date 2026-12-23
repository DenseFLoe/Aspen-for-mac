__int64 __fastcall sub_18007A420(int a1)
{
  __int64 result; // rax
  _BYTE v3[136]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD *v4; // [rsp+B8h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1800D09D0(v3, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E158[0], 391, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v3, 0, qword_18051BFE8, &v4);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v4 == a1 )
        return 0;
      if ( (unsigned int)sub_1800D0A10(v3, 0, qword_18051BFE8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
