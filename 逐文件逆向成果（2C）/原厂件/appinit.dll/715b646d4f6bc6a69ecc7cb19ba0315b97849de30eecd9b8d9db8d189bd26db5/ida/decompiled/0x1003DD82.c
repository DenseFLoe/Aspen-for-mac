BOOL __cdecl sub_1003DD82(const char *Src, int a2)
{
  int v2; // ebx
  int v3; // edi
  int v5; // eax
  int v6; // ecx
  int v7; // ebp
  int v8; // edx
  CHAR *v9; // ecx
  int v10; // [esp+8h] [ebp-438h]
  PADDRINFOA pAddrInfo; // [esp+Ch] [ebp-434h] BYREF
  PADDRINFOA ppResult; // [esp+10h] [ebp-430h] BYREF
  struct sockaddr *ai_addr; // [esp+14h] [ebp-42Ch]
  int v14; // [esp+18h] [ebp-428h]
  ADDRINFOA pHints; // [esp+1Ch] [ebp-424h] BYREF
  CHAR pNodeName[1028]; // [esp+3Ch] [ebp-404h] BYREF

  v2 = 0;
  v3 = 0;
  memset(pNodeName, 0, 1025);
  if ( Src == nullptr )
    return false;
  if ( !sub_1003DB32(a2) )
    return true;
  memset(&pHints, 0, sizeof(pHints));
  pHints.ai_family = 23;
  sub_100029F6(pNodeName, Src, 1025);
  if ( getaddrinfo(pNodeName, nullptr, &pHints, &ppResult) != 0 )
    return false;
  ai_addr = ppResult->ai_addr;
  v5 = (int)*(&dword_105134A8 + a2);
  if ( *(int *)(v5 + 7204) <= 0 )
  {
LABEL_18:
    freeaddrinfo(ppResult);
    return v3 == 1;
  }
  else
  {
    v6 = 0;
    v10 = 0;
    v7 = 1184;
    while ( 1 )
    {
      if ( v2 >= 7 )
        sub_100029F6(pNodeName, *(const char **)(v5 + v7), 1025);
      else
        sub_100029F6(pNodeName, (const char *)(v6 + v5 + 726), 1025);
      memset(&pHints, 0, sizeof(pHints));
      pHints.ai_family = 23;
      pHints.ai_flags = 4;
      if ( getaddrinfo(pNodeName, nullptr, &pHints, &pAddrInfo) != 0 )
        return false;
      v8 = (char *)pAddrInfo->ai_addr - (char *)ai_addr;
      v9 = &ai_addr->sa_data[6];
      v14 = -8 - (_DWORD)ai_addr;
      do
      {
        if ( *v9 != v9[v8] )
          break;
        v3 = 1;
        ++v9;
      }
      while ( (int)&v9[-8 - (_DWORD)ai_addr] < 8 );
      if ( v3 != 1 )
      {
        freeaddrinfo(pAddrInfo);
        v5 = (int)*(&dword_105134A8 + a2);
        ++v2;
        v6 = v10 + 65;
        v7 += 4;
        v10 += 65;
        if ( v2 < *(_DWORD *)(v5 + 7204) )
          continue;
      }
      goto LABEL_18;
    }
  }
}
