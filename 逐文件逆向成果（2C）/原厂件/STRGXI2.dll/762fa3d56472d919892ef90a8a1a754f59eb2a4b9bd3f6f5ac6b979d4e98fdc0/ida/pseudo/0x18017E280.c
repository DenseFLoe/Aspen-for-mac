__int64 __fastcall sub_18017E280(BYTE *pbBuffer, signed int dwLen)
{
  unsigned int v2; // edi
  BOOL v6; // ebx
  HCRYPTPROV phProv[2]; // [rsp+30h] [rbp-98h] BYREF
  CHAR szProvider[112]; // [rsp+40h] [rbp-88h] BYREF

  v2 = 0;
  phProv[0] = 0;
  if ( pbBuffer == nullptr || dwLen < 0 )
    return 4294967294LL;
  if ( dwLen == 0 )
    return 0;
  strcpy(szProvider, "Microsoft Base Cryptographic Provider v1.0");
  if ( !CryptAcquireContextA(phProv, nullptr, szProvider, 1u, 0xF0000000) || phProv[0] == 0 )
    return 4294967294LL;
  v6 = CryptGenRandom(phProv[0], dwLen, pbBuffer);
  CryptReleaseContext(phProv[0], 0);
  if ( !v6 )
    return (unsigned int)-2;
  return v2;
}
