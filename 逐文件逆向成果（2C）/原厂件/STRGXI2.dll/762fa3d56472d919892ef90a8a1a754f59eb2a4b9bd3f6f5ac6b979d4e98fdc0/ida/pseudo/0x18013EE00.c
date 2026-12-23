_BOOL8 __fastcall sub_18013EE00(__int64 a1, _DWORD *a2)
{
  int v3; // eax

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  if ( v3 < 4 || v3 > 6 )
    return a2[1190] == 0;
  return a2[1190] == 0 && a2[34] == 0;
}
