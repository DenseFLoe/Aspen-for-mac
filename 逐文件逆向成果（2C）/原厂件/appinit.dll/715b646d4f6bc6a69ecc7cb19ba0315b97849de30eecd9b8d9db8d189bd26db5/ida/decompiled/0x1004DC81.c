int __cdecl sub_1004DC81(int a1, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // esi
  int result; // eax
  _DWORD v6[16]; // [esp+8h] [ebp-78h] BYREF
  _DWORD v7[14]; // [esp+48h] [ebp-38h] BYREF

  memset(v7, 0, sizeof(v7));
  v7[0] = a1;
  v7[2] = 1;
  memset(v6, 0, sizeof(v6));
  v6[0] = v7;
  v6[8] = 0;
  v6[1] = 1001;
  v6[15] = 1;
  v4 = sub_1005C569(v6);
  if ( v4 != 0 )
    return v4;
  *a3 = v6[5];
  if ( a4 == nullptr )
    return v4;
  *a4 = v6[6];
  if ( *a3 == 0 )
    return v4;
  result = 3529;
  if ( *(_DWORD *)(*a3 + 4 * a2 + 472) != 1 )
    return v4;
  return result;
}
