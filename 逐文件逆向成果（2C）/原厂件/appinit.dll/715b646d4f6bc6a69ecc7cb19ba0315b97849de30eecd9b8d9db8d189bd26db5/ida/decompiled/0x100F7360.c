void *__cdecl sub_100F7360(int a1, __int16 a2, __int16 a3, int a4, int a5)
{
  void *result; // eax
  _DWORD *v6; // esi
  int v7; // ecx
  int v8; // eax
  int v9; // eax

  result = sub_100F6FE0();
  v6 = result;
  if ( result != nullptr )
  {
    v7 = (*((_DWORD *)result + 96) + 1) % 16;
    v8 = *((_DWORD *)result + 97);
    v6[96] = v7;
    if ( v7 == v8 )
      v6[97] = (v8 + 1) % 16;
    v6[v7] = 0;
    v6[v6[96] + 16] = a3 & 0xFFF | (((a1 << 12) | a2 & 0xFFF) << 12);
    v6[v6[96] + 64] = a4;
    v6[v6[96] + 80] = a5;
    v9 = v6[96];
    if ( (v6[v9 + 48] & 1) != 0 )
    {
      sub_100F4610((void *)v6[v9 + 32]);
      v6[v6[96] + 32] = 0;
    }
    result = (void *)v6[96];
    v6[(_DWORD)result + 48] = 0;
  }
  return result;
}
