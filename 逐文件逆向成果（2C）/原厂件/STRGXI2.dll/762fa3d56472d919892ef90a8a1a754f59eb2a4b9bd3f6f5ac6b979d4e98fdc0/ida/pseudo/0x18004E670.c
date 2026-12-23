__int64 __fastcall sub_18004E670(char *String2)
{
  if ( String2 != nullptr )
  {
    sub_180025630(2u, off_180497BA8[0], 584, "Entered with %s", String2);
    if ( qword_1804FA608 != nullptr
      && *(_QWORD *)qword_1804FA608 != 0
      && stricmp(*(const char **)qword_1804FA608, String2) == 0 )
    {
      qword_1804FA618 = (__int64)qword_1804FA608;
      sub_180025630(2u, off_180497BA8[0], 599, aLeavingNoError_10);
      return 0;
    }
    else
    {
      sub_180025630(4u, off_180497BA8[0], 592, (const char *)0x7B);
      qword_1804FA618 = 0;
      return 923;
    }
  }
  else
  {
    qword_1804FA618 = 0;
    return 901;
  }
}
