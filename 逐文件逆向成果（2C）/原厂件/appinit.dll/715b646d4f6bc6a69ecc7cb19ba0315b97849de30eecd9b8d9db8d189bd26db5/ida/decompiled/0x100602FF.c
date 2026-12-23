BOOL __cdecl sub_100602FF(int a1, _DWORD *a2)
{
  int v3; // eax
  int v4; // ecx

  if ( a2 == nullptr || a2[1189] <= 3u )
    return false;
  LOBYTE(v3) = sub_1005F212(a1, a2);
  v4 = 0;
  if ( v3 != 0 )
    return a2[4] != 0;
  return v4;
}
