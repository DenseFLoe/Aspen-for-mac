__int64 __fastcall sub_180079960(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v7[8]; // [rsp+40h] [rbp-18h] BYREF

  v6[0] = a1;
  v6[1] = a2;
  v6[2] = a3;
  v6[3] = a4;
  result = ((__int64 (__fastcall *)(_QWORD *, __int64, _BYTE *, __int64))sub_1800D1670)(v6, 32, v7, 4);
  if ( (_DWORD)result == 0 )
  {
    result = sub_1800D1E70(a1, aT_3, v7, 4);
    if ( (_DWORD)result == 863 )
    {
      result = sub_1800D1730(a1, aT_4);
      if ( (_DWORD)result == 0 )
        return sub_1800D1E70(a1, aT_5, v7, 4);
    }
  }
  return result;
}
