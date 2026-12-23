BOOL __cdecl sub_10029B91(_DWORD *a1, _DWORD *a2)
{
  int v2; // esi
  int v3; // edi
  BOOL result; // eax
  int v5; // esi
  int v6; // edi
  int v7; // esi
  int v8; // edi

  v2 = a2[186];
  v3 = a1[186];
  result = false;
  if ( v2 > v3 )
    return true;
  if ( v2 != v3 )
    return result;
  v5 = a2[185];
  v6 = a1[185];
  if ( v5 > v6 )
    return true;
  if ( v5 != v6 )
    return result;
  v7 = a2[184];
  v8 = a1[184];
  if ( v7 > v8 )
    return true;
  if ( v7 == v8 )
    return a2[1084] > a1[1084];
  return result;
}
