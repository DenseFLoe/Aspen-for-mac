double __fastcall except1(__int64 a1, int a2, double a3, double a4, __int64 a5)
{
  __int64 v5; // rbx
  int v7; // edi
  unsigned int v8; // eax
  int v9; // r8d
  int v10; // r9d
  double result; // xmm0_8
  double v12; // [rsp+48h] [rbp-61h] BYREF
  double v13; // [rsp+50h] [rbp-59h] BYREF
  char v14; // [rsp+58h] [rbp-51h] BYREF
  int v15; // [rsp+98h] [rbp-11h]

  v5 = a5;
  v13 = a3;
  v12 = a4;
  v7 = a1;
  if ( (unsigned int)handle_exc(a1, &v12, a5) == 0 )
  {
    v15 &= ~1u;
    raise_exc_ex((unsigned int)&v14, (unsigned int)&a5, v7, a2, (__int64)&v13, (__int64)&v12, 0);
    v5 = a5;
  }
  v8 = errcode(v7);
  if ( dword_1804D7F90 != 0 || v8 == 0 )
  {
    set_errno_from_matherr(v8);
    ctrlfp(v5, 65472);
    return v12;
  }
  else
  {
    umatherr(v8, a2, v9, v10, *(__int64 *)&v12, v5);
  }
  return result;
}
