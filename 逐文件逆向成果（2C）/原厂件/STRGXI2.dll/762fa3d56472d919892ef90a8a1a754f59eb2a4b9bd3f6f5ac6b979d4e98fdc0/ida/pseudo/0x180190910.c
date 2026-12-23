__int64 __fastcall sub_180190910(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v6[3] = a4;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64, _BYTE *, __int64))sub_1801BBB30)(v6, 32, v7, 4);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1801BC330(a1, aT_7, v7, 4);
    if ( (_DWORD)result == 863 )
    {
      result = sub_1801BBBF0(a1, aT_8);
      if ( (_DWORD)result == 0 )
        return sub_1801BC330(a1, aT_9, v7, 4);
    }
  }
  return result;
}
