__int64 __fastcall sub_1802B3C20(__int64 a1)
{
  _QWORD *i; // [rsp+20h] [rbp-28h]
  _QWORD *v3; // [rsp+28h] [rbp-20h]

  if ( a1 == 0 )
    sub_18028CFE0(0xC0000005, 1u);
  for ( i = *(_QWORD **)(a1 + 8); i != nullptr; i = v3 )
  {
    ((void (__fastcall *)(_QWORD))*i)(i[1]);
    v3 = (_QWORD *)i[2];
    j_free(i);
  }
  *(_QWORD *)(a1 + 8) = 0;
  return a1;
}
