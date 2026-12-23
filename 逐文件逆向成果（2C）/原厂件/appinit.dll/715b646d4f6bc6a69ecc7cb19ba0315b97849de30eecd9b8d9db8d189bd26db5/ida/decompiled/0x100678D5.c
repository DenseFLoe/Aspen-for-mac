unsigned int __cdecl sub_100678D5(char *Str, _DWORD *a2, _DWORD *a3)
{
  int v3; // esi
  int v4; // esi
  size_t v5; // eax
  int v6; // esi
  int v8[4]; // [esp+0h] [ebp-10h] BYREF

  if ( Str == nullptr || a2 == nullptr || a3 == nullptr )
    return -2;
  v3 = sub_100A9C6E(v8, 16);
  v4 = sub_10067888((int)v8, 4, a3, 4) + v3;
  v5 = strlen(Str);
  v6 = sub_100304F2(Str, v5, (int)v8, 16) + v4;
  return v6 + sub_10067888((int)v8, 4, a2, 4) != 0 ? 0xFFFFFFFE : 0;
}
