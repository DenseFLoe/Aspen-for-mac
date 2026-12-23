INT __cdecl sub_10005F29(PCSTR pNodeName, char *Destination, int a3)
{
  INT v3; // esi
  int v5; // ecx
  struct addrinfo *v6; // eax
  int v7; // edi
  PADDRINFOA v8; // edx
  PADDRINFOA ppResult; // [esp+Ch] [ebp-428h] BYREF
  ADDRINFOA pHints; // [esp+10h] [ebp-424h] BYREF
  CHAR pNodeBuffer[1028]; // [esp+30h] [ebp-404h] BYREF

  memset(pNodeBuffer, 0, 1025);
  ppResult = nullptr;
  sub_100029F6(Destination, "::1", 1025);
  memset(&pHints, 0, sizeof(pHints));
  pHints.ai_family = 23;
  v3 = getaddrinfo(pNodeName, nullptr, &pHints, &ppResult);
  if ( v3 != 0 )
    return 1;
  v5 = a3;
  if ( a3 > 0 )
    v5 = a3 - 1;
  v6 = ppResult;
  v7 = 0;
  v8 = ppResult;
  if ( ppResult != nullptr )
  {
    v3 = 1;
    while ( v7 != v5 )
    {
      if ( v7 <= v5 )
      {
        v8 = v8->ai_next;
        ++v7;
        if ( v8 != nullptr )
          continue;
      }
      goto LABEL_14;
    }
    v3 = getnameinfo(v8->ai_addr, v8->ai_addrlen, pNodeBuffer, 0x401u, nullptr, 0, 2);
    if ( v3 == 0 )
      strcpy(Destination, pNodeBuffer);
    v6 = ppResult;
  }
LABEL_14:
  freeaddrinfo(v6);
  return v3;
}
