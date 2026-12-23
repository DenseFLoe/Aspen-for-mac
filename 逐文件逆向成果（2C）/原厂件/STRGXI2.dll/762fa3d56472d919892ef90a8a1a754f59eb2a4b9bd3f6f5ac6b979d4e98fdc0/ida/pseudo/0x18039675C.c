double __fastcall except2(__int64 a1, int a2, double a3, double a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  int v9; // edi
  unsigned int v10; // eax
  int v11; // r8d
  int v12; // r9d
  double result; // xmm0_8
  double v14[2]; // [rsp+48h] [rbp-79h] BYREF
  char v15; // [rsp+58h] [rbp-69h] BYREF
  double v16; // [rsp+88h] [rbp-39h]
  unsigned int v17; // [rsp+98h] [rbp-29h]

  v6 = a6;
  v14[0] = a3;
  v9 = a1;
  if ( (unsigned int)handle_exc(a1, &a5, a6) == 0 )
  {
    v16 = a4;
    v17 = v17 & 0xFFFFFFE0 | 3;
    raise_exc_ex((unsigned int)&v15, (unsigned int)&a6, v9, a2, (__int64)v14, (__int64)&a5, 0);
    v6 = a6;
  }
  v10 = errcode(v9);
  if ( dword_1804D7F90 != 0 || v10 == 0 )
  {
    set_errno_from_matherr(v10);
    ctrlfp(v6, 65472);
    return *(double *)&a5;
  }
  else
  {
    umatherr(v10, a2, v11, v12, a5, v6);
  }
  return result;
}
