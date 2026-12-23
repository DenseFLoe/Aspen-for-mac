__int64 __fastcall sub_180312160(__int64 a1, void *a2)
{
  __int64 result; // rax
  _QWORD *i; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+48h] [rbp+10h]

  v5 = a2;
  for ( i = a2; ; v5 = i )
  {
    result = (unsigned int)*((char *)i + 25);
    if ( *((_BYTE *)i + 25) != 0 )
      break;
    sub_180312160(a1, i[2]);
    i = (_QWORD *)*i;
    sub_1802FED90((__int64)v5 + 32);
    j_free(v5);
  }
  return result;
}
