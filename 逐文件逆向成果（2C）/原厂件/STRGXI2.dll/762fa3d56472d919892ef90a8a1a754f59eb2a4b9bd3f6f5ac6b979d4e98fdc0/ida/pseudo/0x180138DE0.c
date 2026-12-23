__int64 __fastcall sub_180138DE0(__int64 a1)
{
  if ( qword_180539BD8 != 0 )
  {
    if ( (unsigned int)sub_180024EE0((__int64)&qword_180539BE8, a1) == 0 )
    {
      qword_180539BE8 = *(_QWORD *)(qword_180539BE8 + 8);
      return 0;
    }
  }
  else if ( (unsigned int)sub_180024E40(&qword_180539BD8, a1) == 0 )
  {
    qword_180539BE8 = qword_180539BD8;
    return 0;
  }
  return 3509;
}
