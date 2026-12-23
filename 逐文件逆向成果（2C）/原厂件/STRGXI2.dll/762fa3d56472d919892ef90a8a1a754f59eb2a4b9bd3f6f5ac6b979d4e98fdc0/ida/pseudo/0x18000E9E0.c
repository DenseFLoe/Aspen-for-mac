__int64 sub_18000E9E0()
{
  __int64 result; // rax
  _BYTE v1[2]; // [rsp+20h] [rbp-48h] BYREF
  unsigned int v2; // [rsp+22h] [rbp-46h]

  if ( (unsigned int)sub_18000E140((__int64)v1, 64) != 0 )
    goto LABEL_5;
  result = v2;
  if ( v2 < 0x8000 )
    result = 0;
  if ( (_DWORD)result == 0 )
  {
LABEL_5:
    result = sub_18000E2C0();
    if ( (_DWORD)result == 0 )
      return sub_180029FA0();
  }
  return result;
}
