int __cdecl sub_1000FA64(PCSTR pNodeName)
{
  INT v1; // esi
  ADDRINFOA pHints; // [esp+4h] [ebp-24h] BYREF
  PADDRINFOA ppResult; // [esp+24h] [ebp-4h] BYREF

  ppResult = nullptr;
  memset(&pHints, 0, sizeof(pHints));
  pHints.ai_family = 23;
  pHints.ai_flags = 4;
  v1 = getaddrinfo(pNodeName, nullptr, &pHints, &ppResult);
  if ( ppResult != nullptr )
    freeaddrinfo(ppResult);
  return v1 != 0 ? 0x10 : 0;
}
