__int64 __fastcall sub_18021C6D0(_DWORD *a1)
{
  bool v3; // cc
  int v4; // ecx
  unsigned int v5; // ebx

  if ( a1 == nullptr )
    return 30;
  v3 = dword_180561080 <= 1000;
  *a1 = -1;
  if ( !v3 )
    return 31;
  if ( (unsigned int)sub_1801ACAB0() == -1 )
    return 59;
  v4 = sub_18018F060(3, nullptr, 21000);
  if ( v4 != 0 )
    return (unsigned int)(v4 == 2) + 77;
  v5 = sub_18021CCD0(a1, 0);
  sub_18018F1E0(3);
  return v5;
}
