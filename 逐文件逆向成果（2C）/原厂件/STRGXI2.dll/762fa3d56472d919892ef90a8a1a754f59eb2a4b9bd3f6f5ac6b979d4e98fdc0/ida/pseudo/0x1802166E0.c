_BOOL8 __fastcall sub_1802166E0(__int64 a1, _DWORD *a2)
{
  int v2; // eax
  bool v3; // zf

  if ( a2 == nullptr )
    return false;
  v2 = a2[1189];
  if ( v2 < 0 )
    goto LABEL_7;
  if ( v2 <= 6 )
    return false;
  if ( v2 == 7 || (unsigned int)(v2 - 8) <= 1 )
    v3 = a2[34] == 0;
  else
LABEL_7:
    v3 = (a2[34] & 0xFFFFFFFD) == 0;
  return v3 && *a2 != 2;
}
