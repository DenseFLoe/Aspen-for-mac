int __cdecl sub_10001DB6(__int64 a1)
{
  __int64 v3; // rax
  __int64 v4; // 0:edi.4,4:ebx.4

  if ( (unsigned __int64)(a1 - 1971) <= 0x42 )
    return a1;
  v4 = a1 + sub_100016F2(a1);
  if ( a1 < 1971 )
    v4 -= 8;
  if ( sub_10001C3C(a1) )
    v4 += 11;
  if ( sub_10001C3C(a1 - 1) )
    v4 += 17;
  v3 = v4 % 28;
  if ( v4 % 28 < 0 )
    LODWORD(v3) = v3 + 28;
  if ( SHIDWORD(a1) > 0 )
    return dword_102DDEF8[(_DWORD)v3];
  if ( a1 < 0 || (unsigned int)a1 < 0x7B3 )
    return dword_102DDF68[(_DWORD)v3];
  if ( (unsigned int)a1 <= 0x7F5 )
    return a1;
  else
    return dword_102DDEF8[(_DWORD)v3];
}
