__int64 __fastcall sub_1800AA790(int *a1, unsigned int a2)
{
  __int64 result; // rax
  bool v5; // cc
  __int64 v6; // rbx
  __int64 v7; // rax

  if ( a1 == nullptr )
    return 30;
  v5 = dword_18052CD30 <= 1000;
  *a1 = -1;
  if ( !v5 )
    return 31;
  if ( (unsigned int)sub_180026E20() == -1 )
    return 59;
  v6 = 0;
  if ( dword_1804A2F60 == 1 )
  {
    sub_1800AA570();
    result = sub_1800AA5B0(a1);
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_1800AFDD0(a2) != 0 )
      {
        v7 = *a1;
        if ( (unsigned int)v7 <= 0x3E7 )
          v6 = qword_18052CD40[v7];
        sub_180081F10(v6, (__int64)&off_18049F1E0, 40, 2);
        sub_18002CAD0(3);
        return 40;
      }
      else
      {
        dword_1804A2F60 = 0;
        return 0;
      }
    }
  }
  else
  {
    result = sub_1800AA5B0(a1);
    if ( (_DWORD)result == 0 )
      return 0;
  }
  return result;
}
