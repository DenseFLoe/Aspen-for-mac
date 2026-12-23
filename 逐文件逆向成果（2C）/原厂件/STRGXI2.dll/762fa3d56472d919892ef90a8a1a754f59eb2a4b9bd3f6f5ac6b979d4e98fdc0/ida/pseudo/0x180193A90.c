__int64 __fastcall sub_180193A90(int a1, int a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 result; // rax
  _DWORD *v10; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[136]; // [rsp+30h] [rbp-88h] BYREF

  if ( qword_180551EC8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1801B0800(v11, 0, qword_180551EC8) != 0 )
  {
    sub_1801AADE0(4, off_1804D96C8[0], 612, 43);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1801B0A20(v11, 0, qword_180551EC8, &v10);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v10 == a1 )
      {
        v10[8] = a6;
        v10[1] = a2;
        v10[9] = a7;
        return 0;
      }
      if ( (unsigned int)sub_1801B0840(v11, 0, qword_180551EC8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
