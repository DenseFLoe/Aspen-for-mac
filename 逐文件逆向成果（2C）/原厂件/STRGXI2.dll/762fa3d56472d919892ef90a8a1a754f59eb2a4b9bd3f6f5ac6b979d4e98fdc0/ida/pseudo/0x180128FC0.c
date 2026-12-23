__int64 __fastcall sub_180128FC0(unsigned int a1, char *a2, int a3)
{
  __int64 v3; // rbx

  *a2 = 0;
  if ( a1 > 0x3E7 )
    return 33;
  v3 = qword_180535480[a1];
  if ( v3 == 0 )
    return 33;
  if ( (unsigned int)sub_1800824D0(qword_180535480[a1], 0, a2, a3) != 0 )
    return 34;
  return (unsigned int)sub_180082280(v3, 1) != 0 ? 0x22 : 0;
}
