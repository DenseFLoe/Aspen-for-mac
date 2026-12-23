__int64 __fastcall sub_1801913D0(int a1)
{
  __int64 result; // rax
  _BYTE v3[136]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD *v4; // [rsp+B8h] [rbp+10h] BYREF

  if ( (unsigned int)sub_1801B0800(v3, 0, qword_180551EC8) != 0 )
  {
    sub_1801AADE0(4, off_1804D96A8[0], 392, 43);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1801B0A20(v3, 0, qword_180551EC8, &v4);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v4 == a1 )
        return 0;
      if ( (unsigned int)sub_1801B0840(v3, 0, qword_180551EC8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
