_BOOL8 __fastcall sub_1800AD1F0(__int64 a1, __int64 a2)
{
  int v3; // eax

  if ( a2 == 0 )
    return false;
  v3 = *(_DWORD *)(a2 + 4764);
  if ( v3 < 0 )
    return *(_DWORD *)(a2 + 4784) == 0;
  if ( v3 < 6 )
    return false;
  return v3 == 6 || v3 == 7 || *(_DWORD *)(a2 + 4784) == 0;
}
