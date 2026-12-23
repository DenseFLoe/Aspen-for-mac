__int64 __fastcall sub_18021CCD0(int *a1)
{
  __int64 result; // rax
  bool v3; // cc
  __int64 v4; // rbx
  __int64 v5; // rax

  if ( a1 == nullptr )
    return 30;
  v3 = dword_180561080 <= 1000;
  *a1 = -1;
  if ( !v3 )
    return 31;
  if ( (unsigned int)sub_1801ACAB0() == -1 )
    return 59;
  v4 = 0;
  if ( dword_1804E8384 == 1 )
  {
    sub_18021CAB0();
    result = sub_18021CAF0(a1);
    if ( (_DWORD)result == 0 )
    {
      if ( (unsigned int)sub_180219280() != 0 )
      {
        v5 = *a1;
        if ( (unsigned int)v5 <= 0x3E7 )
          v4 = qword_180561090[v5];
        sub_1801EBB00(v4, (__int64)&off_1804E84B0, 40, 2);
        sub_18018F1E0(3);
        return 40;
      }
      else
      {
        dword_1804E8384 = 0;
        return 0;
      }
    }
  }
  else
  {
    result = sub_18021CAF0(a1);
    if ( (_DWORD)result == 0 )
      return 0;
  }
  return result;
}
