// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180231700(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  double v4; // xmm0_8
  double v5; // xmm0_8
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+24h] [rbp-44h] BYREF
  int v8; // [rsp+28h] [rbp-40h]
  void *v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-18h]

  v11 = -2;
  v6 = a3 & sub_1802E7B50(0xFFFF);
  v7 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 32LL))(a2, (unsigned int)v6, &v7);
  v8 = result;
  if ( (int)result >= 0 )
  {
    v4 = sqrt((double)v6);
    if ( v7 == (int)(v4 / (double)v6) )
    {
      v5 = sqrt((double)v6);
      result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 48LL))(
                 a2,
                 v6 | (unsigned int)(int)v5,
                 &v7);
      v8 = result;
    }
    else
    {
      v9 = operator new(0x88u);
      if ( v9 != nullptr )
        v10 = sub_180238370(v9, 30);
      else
        v10 = 0;
      return sub_1802F1190(v10);
    }
  }
  return result;
}
