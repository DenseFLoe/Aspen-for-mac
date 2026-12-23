const CHAR *__cdecl sub_10259D10(int pszAddrString)
{
  const CHAR *result; // eax
  unsigned __int16 *v2; // esi
  int v3; // ebx
  int i; // ecx
  int v5; // eax
  const char *v6; // ecx
  unsigned __int16 v7[4]; // [esp+0h] [ebp-18h] BYREF
  _BYTE pMacAddr[8]; // [esp+8h] [ebp-10h] BYREF
  IPAddr pAddrBuf; // [esp+10h] [ebp-8h] BYREF
  unsigned __int16 *v10; // [esp+14h] [ebp-4h]

  result = (const CHAR *)pszAddrString;
  if ( pszAddrString != 0 )
  {
    pszAddrString = 6;
    v2 = nullptr;
    inet_pton(2, result, &pAddrBuf);
    if ( SendARP(pAddrBuf, 0, pMacAddr, (PULONG)&pszAddrString) == 0 )
    {
      v2 = (unsigned __int16 *)malloc(0x24u);
      v10 = v2;
      if ( v2 != nullptr )
      {
        *v2 = 0;
        v3 = 0;
        for ( i = pszAddrString; v3 < pszAddrString; v2 = v10 )
        {
          v5 = i - 1;
          v6 = "(9)U";
          if ( v3 != v5 )
            v6 = "(9)U3";
          sub_1023B310((int)v7, 4, v6, (unsigned __int8)pMacAddr[v3]);
          wcscat(v2, v7);
          ++v3;
          i = pszAddrString;
        }
      }
    }
    return (const CHAR *)v2;
  }
  return result;
}
