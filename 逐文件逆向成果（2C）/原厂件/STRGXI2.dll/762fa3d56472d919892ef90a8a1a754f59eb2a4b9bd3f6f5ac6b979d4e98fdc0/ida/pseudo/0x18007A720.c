__int64 __fastcall sub_18007A720(int a1, int a2, int a3)
{
  __int64 result; // rax
  _BYTE v7[128]; // [rsp+20h] [rbp-88h] BYREF
  _DWORD *v8; // [rsp+C8h] [rbp+20h] BYREF

  if ( (unsigned int)sub_1800D09D0(v7, 0, qword_18051BFE8) != 0 )
  {
    sub_180025630(4u, off_18049E188[0], 718, (const char *)0x2B);
    return 4294967294LL;
  }
  else
  {
    while ( 1 )
    {
      result = sub_1800D0BF0(v7, 0, qword_18051BFE8, &v8);
      if ( (_DWORD)result != 0 )
        break;
      if ( *v8 == a1 )
      {
        v8[1] = a2;
        v8[8] = a3;
        v8[9] = 0;
        return 0;
      }
      if ( (unsigned int)sub_1800D0A10(v7, 0, qword_18051BFE8) != 0 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}
