__int64 __fastcall sub_180235480(__int64 a1, int a2)
{
  _QWORD *v2; // rax
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h]
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = a2;
  v5 = 0;
  if ( a2 != 0 )
  {
    sub_180237CA0(a1 + 24, &v4, &v8);
    v2 = (_QWORD *)sub_1802371C0(a1 + 24, v6);
    if ( sub_180234E50(&v4, v2) )
      return *(_QWORD *)(sub_180235010((__int64)&v4) + 8);
  }
  return v5;
}
