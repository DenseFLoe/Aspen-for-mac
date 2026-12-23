__int64 __fastcall sub_1802313E0(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  float v4; // xmm0_4
  float v5; // xmm0_4
  float v6; // xmm0_4
  int v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+24h] [rbp-24h]
  int v9; // [rsp+28h] [rbp-20h]
  float v10; // [rsp+2Ch] [rbp-1Ch]

  v8 = (int)log((float)a3);
  v7 = 0;
  result = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 32LL))(a2, v8, &v7);
  v9 = result;
  if ( (int)result >= 0 )
  {
    v10 = (float)v7;
    v4 = log((float)(int)v8);
    if ( v10 == log(v4) )
      v5 = log((float)v7);
    else
      v5 = log((float)v7);
    v8 = (int)log(v5);
    v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 48LL))(a2, v8, &v7);
    v6 = log((float)v7);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a2 + 40LL))(a2, (unsigned int)(int)v6, &v7);
  }
  return result;
}
