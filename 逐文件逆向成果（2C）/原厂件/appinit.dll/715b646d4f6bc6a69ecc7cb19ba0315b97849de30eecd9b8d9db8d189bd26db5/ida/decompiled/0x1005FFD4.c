BOOL __cdecl sub_1005FFD4(int a1, _DWORD *a2)
{
  signed int v3; // eax
  int v4; // ebx
  int v5; // eax
  int v6; // esi
  int v7; // ebx
  int v8; // ebp
  int v9; // eax
  int v10; // esi

  if ( a2 == nullptr )
    return false;
  v3 = a2[1189];
  if ( v3 < 0 )
    return true;
  if ( v3 <= 3 )
    return false;
  if ( v3 > 6 )
    return true;
  if ( *a2 == 0 )
  {
    v4 = a2[299];
    v5 = sub_1005F9AA(v3);
    v6 = sub_10064946(v5);
    return v4 != sub_1005FB1C(a2[1189]) + v6 && v4 != 2500;
  }
  v7 = 1;
  if ( *a2 != 1 )
    return false;
  v8 = a2[299];
  v9 = sub_100601A1(v3);
  v10 = sub_10064946(v9);
  if ( v8 == sub_1005FB1C(a2[1189]) + v10 || v8 == 2500 )
    return false;
  return v7;
}
