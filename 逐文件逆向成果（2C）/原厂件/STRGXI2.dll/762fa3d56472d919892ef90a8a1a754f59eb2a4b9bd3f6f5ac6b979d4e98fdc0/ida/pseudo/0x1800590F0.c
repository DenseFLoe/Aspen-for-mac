__int64 __fastcall sub_1800590F0(int a1, int a2, int a3)
{
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp-18h] BYREF
  __time64_t v5[2]; // [rsp+38h] [rbp-10h] BYREF
  __int64 v6; // [rsp+68h] [rbp+20h] BYREF

  result = sub_1800A4530(a1, a2, a3, (unsigned int)&v4, (__int64)&v6);
  if ( (_DWORD)result == 0 )
  {
    if ( v4 <= 0 )
    {
      return (unsigned int)(v6 <= 0) + 10004;
    }
    else if ( v6 <= 0 )
    {
      return 10003;
    }
    else
    {
      sub_180025230(v5);
      result = 10002;
      if ( v5[0] <= v6 )
        return 0;
    }
  }
  return result;
}
