_BOOL8 __fastcall sub_1802F4060(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  int v3; // eax
  _QWORD *v5; // [rsp+28h] [rbp-30h]

  if ( a3[3] < 0x10u )
    v5 = a3;
  else
    v5 = (_QWORD *)*a3;
  if ( a2[3] < 0x10u )
    v3 = sub_1802F5D20(a2, v5);
  else
    v3 = sub_1802F5D20(*a2, v5);
  return v3 < 0;
}
