__int64 __fastcall sub_1801C7E10(int a1)
{
  __int64 result; // rax

  result = sub_1801C7720();
  if ( (_DWORD)result == 0 )
  {
    if ( qword_180559D80 != nullptr
      && qword_180559DB0 != 0
      && qword_180559DB8 != 0
      && qword_180559DC8 != 0
      && qword_180559DD0 != 0
      && qword_180559DD8 != 0
      && qword_180559DE0 != 0
      && qword_180559DE8 != 0
      && qword_180559DF8 != 0 )
    {
      if ( qword_180559E30 != nullptr
        && qword_180559E40 != 0
        && qword_180559E50 != 0
        && qword_180559E58 != 0
        && qword_180559E60 != 0
        && qword_180559E68 != nullptr
        && qword_180559E88 != 0
        && qword_180559E90 != 0
        && qword_180559E98 != 0
        && (a1 != 1
         || qword_180559E38 != 0
         && ((int)qword_180559D80() < 0 || qword_180559E70 != 0 && qword_180559E78 != 0 && qword_180559E80 != 0)) )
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
