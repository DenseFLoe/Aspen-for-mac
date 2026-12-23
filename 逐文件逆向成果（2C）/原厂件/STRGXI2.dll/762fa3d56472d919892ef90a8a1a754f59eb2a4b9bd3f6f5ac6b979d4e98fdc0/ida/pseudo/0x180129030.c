__int64 __fastcall sub_180129030(unsigned int a1, FILE *a2)
{
  __int64 v2; // rbx

  if ( a1 > 0x3E7 )
    return 33;
  v2 = qword_180535480[a1];
  if ( v2 == 0 )
    return 33;
  if ( (unsigned int)sub_180082690((_QWORD *)qword_180535480[a1], a2, 0) != 0 )
    return 34;
  return (unsigned int)sub_180082210(v2) != 0 ? 0x22 : 0;
}
