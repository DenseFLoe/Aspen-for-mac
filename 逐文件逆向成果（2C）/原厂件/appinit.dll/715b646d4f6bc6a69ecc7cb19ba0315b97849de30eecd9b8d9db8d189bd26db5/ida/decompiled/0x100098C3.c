char *__cdecl sub_100098C3(int a1)
{
  int i; // ecx
  int j; // ecx
  _DWORD v4[6]; // [esp+0h] [ebp-28h]
  _DWORD v5[4]; // [esp+18h] [ebp-10h]

  for ( i = 0; i < 4; ++i )
    v5[i] = *(unsigned __int8 *)(a1 + i + 2);
  for ( j = 0; j < 6; ++j )
    v4[j] = *(unsigned __int8 *)(a1 + j + 6);
  sprintf_s(
    Buffer,
    0x1Fu,
    "%02X-%02X-%02X-%02X,%02X-%02X-%02X-%02X-%02X-%02X",
    v5[0],
    v5[1],
    v5[2],
    v5[3],
    v4[0],
    v4[1],
    v4[2],
    v4[3],
    v4[4],
    v4[5]);
  byte_104F37BB = 0;
  return Buffer;
}
