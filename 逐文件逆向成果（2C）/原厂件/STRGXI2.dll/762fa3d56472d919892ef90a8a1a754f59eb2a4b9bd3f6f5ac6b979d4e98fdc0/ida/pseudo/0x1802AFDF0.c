_BYTE *__fastcall sub_1802AFDF0(_BYTE *a1, _BYTE *a2)
{
  _BYTE *result; // rax
  _BYTE *v3; // [rsp+20h] [rbp-28h]
  _BYTE *i; // [rsp+28h] [rbp-20h]

  result = a2;
  if ( a1 != a2 )
  {
    v3 = a1;
    for ( i = a2; ; ++i )
    {
      result = a1 + 16;
      if ( v3 == a1 + 16 )
        break;
      sub_1802AFC00(v3++, i);
    }
  }
  return result;
}
