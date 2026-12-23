char __fastcall sub_18024C330(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  _BYTE v4[24]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0;
  a1[1] = 0;
  a1[2] = 0;
  if ( a2 == 0 )
    return 0;
  if ( sub_180255C50(a1) < a2 )
    sub_180250EA0(a1);
  v3 = sub_18024DB00(a1, v4);
  *a1 = sub_180250F70(v3, a2);
  a1[1] = *a1;
  a1[2] = *a1 + 32 * a2;
  return 1;
}
