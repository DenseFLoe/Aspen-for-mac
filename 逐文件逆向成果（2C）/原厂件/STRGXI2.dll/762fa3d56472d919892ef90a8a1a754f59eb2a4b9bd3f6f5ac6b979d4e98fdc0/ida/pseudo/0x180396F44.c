double __fastcall umatherr(int a1, int a2, double a3, double a4, double a5, __int64 a6)
{
  int v7; // r8d
  int *v8; // rax
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+28h] [rbp-30h]
  double v13; // [rsp+30h] [rbp-28h]
  double v14; // [rsp+38h] [rbp-20h]
  double v15; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = (int *)&unk_1804D7DC0;
  while ( *v8 != a2 )
  {
    v8 += 4;
    ++v7;
    if ( (__int64)v8 >= (__int64)&dword_1804D7F90 )
    {
      v9 = 0;
      goto LABEL_6;
    }
  }
  v9 = *((_QWORD *)&unk_1804D7DC0 + 2 * v7 + 1);
LABEL_6:
  v12 = v9;
  if ( v9 != 0 )
  {
    v11 = a1;
    v13 = a3;
    v14 = a4;
    v15 = a5;
    ctrlfp(a6, 65472);
    if ( (unsigned int)sub_1803979D8(&v11) == 0 )
      set_errno_from_matherr(a1);
    return v15;
  }
  else
  {
    ctrlfp(a6, 65472);
    set_errno_from_matherr(a1);
    return a5;
  }
}
