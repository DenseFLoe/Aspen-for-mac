__int64 __fastcall sub_1801916D0(int a1, int a2, int a3)
{
  __int64 result; // rax
  _BYTE v7[128]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD *v8; // [rsp+C8h] [rbp+20h] BYREF

  if ( (unsigned int)sub_1801B0800(v7, 0, qword_180551EC8) != 0 )
  {
    sub_1801AADE0(4, off_1804D96D8[0], 719, 43);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1801B0A20(v7, 0, qword_180551EC8, &v8);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v8 == a1 )
      {
        v8[1] = a2;
        v8[8] = a3;
        v8[9] = 0;
        return 0;
      }
      if ( (unsigned int)sub_1801B0840(v7, 0, qword_180551EC8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
