__int64 __fastcall sub_18013E190(unsigned int a1, _BYTE *a2, unsigned int a3)
{
  __int64 v3; // rbx

  *a2 = 0;
  if ( a1 > 0x3E7 )
    return 33;
  v3 = qword_18053C440[a1];
  if ( v3 == 0 )
    return 33;
  if ( (unsigned int)sub_1801462C0(qword_18053C440[a1], 0, a2, a3) != 0 )
    return 34;
  return (unsigned int)sub_180146070(v3, 1) != 0 ? 0x22 : 0;
}
