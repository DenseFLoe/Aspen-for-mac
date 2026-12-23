__int64 __fastcall sub_1800DD950(int a1)
{
  __int64 result; // rax

  result = sub_1800DD260();
  if ( (_DWORD)result == 0 )
  {
    if ( qword_180532FF8 != nullptr
      && qword_180533028 != 0
      && qword_180533030 != 0
      && qword_180533040 != 0
      && qword_180533048 != 0
      && qword_180533050 != 0
      && qword_180533058 != 0
      && qword_180533060 != 0
      && qword_180533070 != 0 )
    {
      if ( qword_1805330A8 != nullptr
        && qword_1805330B8 != 0
        && qword_1805330C8 != 0
        && qword_1805330D0 != 0
        && qword_1805330D8 != 0
        && qword_1805330E0 != nullptr
        && qword_180533100 != 0
        && qword_180533108 != 0
        && qword_180533110 != 0
        && (a1 != 1
         || qword_1805330B0 != 0
         && ((int)qword_180532FF8() < 0 || qword_1805330E8 != 0 && qword_1805330F0 != 0 && qword_1805330F8 != 0)) )
      {
        return 0;
      }
      else
      {
        return 868;
      }
    }
    else
    {
      return 867;
    }
  }
  return result;
}
