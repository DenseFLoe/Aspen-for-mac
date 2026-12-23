unsigned int __cdecl sub_100A9E19(BYTE *pbBuffer, int dwLen)
{
  int v3; // esi
  CHAR szProvider[100]; // [esp+4h] [ebp-68h] BYREF
  HCRYPTPROV phProv; // [esp+68h] [ebp-4h] BYREF

  phProv = 0;
  if ( pbBuffer == nullptr || dwLen < 0 )
    return -2;
  if ( dwLen == 0 )
    return 0;
  sub_100A9ED3(szProvider, 100);
  if ( !CryptAcquireContextA(&phProv, nullptr, szProvider, 1u, 0xF0000000) || phProv == 0 )
    return -2;
  v3 = CryptGenRandom(phProv, dwLen, pbBuffer) - 1;
  CryptReleaseContext(phProv, 0);
  return v3 != 0 ? 0xFFFFFFFE : 0;
}
