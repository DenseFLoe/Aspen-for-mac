__int64 __fastcall sub_18005A590(_DWORD *a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // r8d
  int v5; // eax
  int v6; // r8d
  int v7; // eax
  int v8; // r8d
  int v9; // eax
  int v10; // r8d
  int v11; // eax
  int v12; // r8d

  v2 = a1[5];
  v3 = a2[5];
  if ( v2 > v3 )
    return 1;
  if ( v2 < v3 )
    return 0xFFFFFFFFLL;
  v5 = a1[4];
  v6 = a2[4];
  if ( v5 > v6 )
    return 1;
  if ( v5 < v6 )
    return 0xFFFFFFFFLL;
  v7 = a1[3];
  v8 = a2[3];
  if ( v7 > v8 )
    return 1;
  if ( v7 < v8 )
    return 0xFFFFFFFFLL;
  v9 = a1[2];
  v10 = a2[2];
  if ( v9 > v10 )
    return 1;
  if ( v9 < v10 )
    return 0xFFFFFFFFLL;
  v11 = a1[1];
  v12 = a2[1];
  if ( v11 > v12 )
    return 1;
  if ( v11 < v12 )
    return 0xFFFFFFFFLL;
  if ( *a1 > *a2 )
    return 1;
  return (unsigned int)(*a1 >= *a2) - 1;
}
