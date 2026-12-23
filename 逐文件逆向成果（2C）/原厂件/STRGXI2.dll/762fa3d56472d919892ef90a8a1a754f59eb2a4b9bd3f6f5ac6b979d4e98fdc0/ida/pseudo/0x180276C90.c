__int64 __fastcall sub_180276C90(__int64 *a1, __int64 a2, int a3)
{
  _QWORD *v3; // rax
  unsigned __int8 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  _BYTE v7[24]; // [rsp+30h] [rbp-18h] BYREF
  int v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = a3;
  v5 = 0;
  sub_1802F0DE0(a1 + 2);
  if ( a2 != 0 )
  {
    sub_18027DD10(a1, &v6, &v10);
    v3 = (_QWORD *)sub_18027C820(a1, v7);
    if ( sub_180275450(&v6, v3) )
    {
      *(_QWORD *)sub_1802757D0(a1, &v10) = a2;
      v5 = 1;
    }
  }
  sub_1802F1950(a1 + 2);
  return v5;
}
