__int64 __fastcall sub_18007CAE0(int a1, int a2, __int64 a3, __int64 a4, int a5, int a6, int a7)
{
  __int64 result; // rax
  _DWORD *v10; // [rsp+20h] [rbp-98h] BYREF
  _BYTE v11[136]; // [rsp+30h] [rbp-88h] BYREF

  if ( qword_18051BFE8 == 0 )
    return 0xFFFFFFFFLL;
  if ( (unsigned int)sub_1800D09D0(v11, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E178[0], 611, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v11, 0, qword_18051BFE8, &v10);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v10 == a1 )
      {
        v10[8] = a6;
        v10[1] = a2;
        v10[9] = a7;
        return 0;
      }
      if ( (unsigned int)sub_1800D0A10(v11, 0, qword_18051BFE8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
