_QWORD **__fastcall sub_1802746E0(_QWORD **a1)
{
  _QWORD **result; // rax
  _QWORD **v2; // [rsp+20h] [rbp-18h]

  while ( 1 )
  {
    result = a1;
    if ( *a1 == nullptr )
      break;
    v2 = (_QWORD **)*a1;
    *a1 = (_QWORD *)**a1;
    sub_180277720(v2);
  }
  return result;
}
