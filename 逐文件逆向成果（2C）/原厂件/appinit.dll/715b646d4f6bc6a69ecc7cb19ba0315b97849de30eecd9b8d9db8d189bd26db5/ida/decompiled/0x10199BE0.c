unsigned int __cdecl sub_10199BE0(_DWORD *a1)
{
  unsigned int v1; // edi
  unsigned int v2; // ebx
  BYTE *v3; // ebp
  unsigned int v5; // ebx
  BYTE *v6; // ebp
  unsigned int v7; // edi
  HCRYPTPROV phProv; // [esp+10h] [ebp-4h] BYREF

  v1 = 0;
  v2 = sub_1016DD30(a1, 1);
  v3 = (BYTE *)sub_1016DC20(a1, v2);
  if ( v3 != nullptr )
  {
    if ( CryptAcquireContextW(&phProv, nullptr, nullptr, 1u, 0xF0000040) )
    {
      if ( CryptGenRandom(phProv, v2, v3) )
        v1 = v2;
      CryptReleaseContext(phProv, 0);
    }
    sub_1016DC80(a1, v1, 8 * v1);
    v1 = sub_1016DDB0(a1);
    if ( v1 != 0 )
      return v1;
  }
  v5 = sub_1016DD30(a1, 1);
  v6 = (BYTE *)sub_1016DC20(a1, v5);
  if ( v6 != nullptr )
  {
    v7 = 0;
    if ( CryptAcquireContextW(&phProv, nullptr, L"Intel Hardware Cryptographic Service Provider", 0x16u, 0xF0000040) )
    {
      if ( CryptGenRandom(phProv, v5, v6) )
        v7 = v5;
      CryptReleaseContext(phProv, 0);
    }
    sub_1016DC80(a1, v7, 8 * v7);
    v1 = sub_1016DDB0(a1);
  }
  if ( v1 != 0 )
    return v1;
  else
    return sub_1016DDB0(a1);
}
