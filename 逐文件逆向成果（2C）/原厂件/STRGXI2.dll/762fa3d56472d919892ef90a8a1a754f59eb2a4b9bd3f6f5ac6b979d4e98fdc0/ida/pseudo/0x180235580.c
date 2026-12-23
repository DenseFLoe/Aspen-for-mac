__int64 __fastcall sub_180235580(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  unsigned int *v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-38h]
  _QWORD v6[2]; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v7[8]; // [rsp+38h] [rbp-20h] BYREF
  _BYTE v8[24]; // [rsp+40h] [rbp-18h] BYREF
  int v10; // [rsp+68h] [rbp+10h] BYREF

  v10 = a2;
  v5 = 0;
  if ( a2 != 0 )
  {
    sub_180237CA0(a1 + 24, v6, &v10);
    v2 = (_QWORD *)sub_1802371C0(a1 + 24, v7);
    if ( sub_180234E50(v6, v2) )
    {
      v6[1] = v6[0];
      sub_180237330(a1 + 24, v8, v6[0]);
      v3 = (unsigned int *)sub_180235010((__int64)v6);
      sub_1802F1E00(a1, *v3);
      return 1;
    }
  }
  return v5;
}
