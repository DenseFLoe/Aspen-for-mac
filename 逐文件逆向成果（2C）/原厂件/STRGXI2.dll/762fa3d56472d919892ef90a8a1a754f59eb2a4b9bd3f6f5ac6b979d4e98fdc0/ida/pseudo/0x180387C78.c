__int64 __fastcall fassign_l(int a1, _CRT_FLOAT *a2, const char *a3, __crt_locale_pointers *a4)
{
  __int64 result; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  _CRT_FLOAT Result; // [rsp+40h] [rbp+8h] BYREF

  if ( a1 != 0 )
  {
    sub_180397BE4(v6, a3, a4);
    result = v6[0];
    *(_QWORD *)&a2->f = v6[0];
  }
  else
  {
    atoflt_l(&Result, a3, a4);
    result = (unsigned int)Result.f;
    a2->f = Result.f;
  }
  return result;
}
