__int64 __fastcall sub_1800636C0(int a1, _DWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v6; // rax
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v3 = a1;
  v7 = 0;
  sub_180025630(2u, off_18049BEA0[0], 9739, aEntered_21);
  if ( (unsigned int)v3 > 0x7CF )
    return 2501;
  v4 = qword_1804FC650[v3];
  if ( v4 == 0 )
    return 2502;
  v6 = *(_QWORD *)(v4 + 28072);
  *a2 = 0;
  v7 = v6;
  return sub_1800B3E00(&v7, (unsigned int)v3, 0xFFFFFFFFLL, a2);
}
