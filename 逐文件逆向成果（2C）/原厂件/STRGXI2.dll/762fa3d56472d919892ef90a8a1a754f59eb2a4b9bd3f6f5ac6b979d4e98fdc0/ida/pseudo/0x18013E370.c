__int64 __fastcall sub_18013E370(unsigned int a1, __int64 a2)
{
  __int64 v2; // rbx

  if ( a1 > 0x3E7 )
    return 33;
  v2 = qword_18053C440[a1];
  if ( v2 == 0 )
    return 33;
  if ( (unsigned int)sub_180146480(qword_18053C440[a1], a2, 0) != 0 )
    return 34;
  return (unsigned int)sub_180146000(v2) != 0 ? 0x22 : 0;
}
