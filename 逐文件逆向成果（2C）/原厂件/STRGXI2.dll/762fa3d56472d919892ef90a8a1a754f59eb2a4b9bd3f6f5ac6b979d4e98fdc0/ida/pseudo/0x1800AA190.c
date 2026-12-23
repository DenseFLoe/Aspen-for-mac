__int64 __fastcall sub_1800AA190(_DWORD *a1)
{
  bool v3; // cc
  int v4; // ecx
  unsigned int v5; // ebx

  if ( a1 == nullptr )
    return 30;
  v3 = dword_18052CD30 <= 1000;
  *a1 = -1;
  if ( !v3 )
    return 31;
  if ( (unsigned int)sub_180026E20() == -1 )
    return 59;
  v4 = sub_18002C950(3, nullptr, 21000);
  if ( v4 != 0 )
    return (unsigned int)(v4 == 2) + 77;
  v5 = sub_1800AA790(a1, 0);
  sub_18002CAD0(3);
  return v5;
}
