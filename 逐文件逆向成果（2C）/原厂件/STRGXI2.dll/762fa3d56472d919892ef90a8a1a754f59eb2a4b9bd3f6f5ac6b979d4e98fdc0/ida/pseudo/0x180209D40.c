__int64 __fastcall sub_180209D40(__int64 a1)
{
  if ( qword_18055FF58 != 0 )
  {
    if ( (unsigned int)sub_180220DF0(&qword_18055FF68, a1) == 0 )
    {
      qword_18055FF68 = *(_QWORD *)(qword_18055FF68 + 8);
      return 0;
    }
  }
  else if ( (unsigned int)sub_180220D50(&qword_18055FF58, a1) == 0 )
  {
    qword_18055FF68 = qword_18055FF58;
    return 0;
  }
  return 3509;
}
