wchar_t *sub_10258F20()
{
  WCHAR *v0; // edi
  wchar_t *v1; // esi
  WCHAR *v2; // eax
  WCHAR *v3; // edx
  __int16 v4; // cx
  __int16 v6; // cx
  IP_ADAPTER_ADDRESSES_LH *v7; // edi
  IP_ADAPTER_ADDRESSES_LH *v8; // esi
  PIP_ADAPTER_DNS_SUFFIX FirstDnsSuffix; // ecx
  WCHAR *String; // ecx
  _WORD *v11; // edx
  __int16 v12; // ax
  int v13; // ecx
  wchar_t *v14; // eax
  wchar_t *v15; // ebx
  wchar_t *v16; // edx
  WCHAR *v17; // ecx
  wchar_t v18; // ax
  wchar_t *v19; // eax
  wchar_t *v20; // ecx
  wchar_t *v21; // esi
  __int16 v22; // ax
  ULONG SizePointer; // [esp+8h] [ebp-8h] BYREF
  DWORD nSize; // [esp+Ch] [ebp-4h] BYREF

  nSize = 0;
  GetComputerNameExW(ComputerNamePhysicalDnsDomain, nullptr, &nSize);
  if ( nSize > 1 )
  {
    v0 = (WCHAR *)malloc(2 * nSize + 2);
    if ( v0 != nullptr )
    {
      GetComputerNameExW(ComputerNamePhysicalDnsDomain, v0, &nSize);
      v1 = sub_10238EE0(v0, 6);
      v2 = v0;
      v3 = v0 + 1;
      do
        v4 = *v2++;
      while ( v4 != 0 );
LABEL_5:
      memset(v0, 0, 2 * (v2 - v3));
      free(v0);
      return v1;
    }
  }
  nSize = 0;
  GetComputerNameExW(ComputerNameDnsDomain, nullptr, &nSize);
  if ( nSize > 1 )
  {
    v0 = (WCHAR *)malloc(2 * nSize + 2);
    if ( v0 != nullptr )
    {
      GetComputerNameExW(ComputerNameDnsDomain, v0, &nSize);
      v1 = sub_10238EE0(v0, 5);
      v2 = v0;
      v3 = v0 + 1;
      do
        v6 = *v2++;
      while ( v6 != 0 );
      goto LABEL_5;
    }
  }
  if ( (unsigned __int8)sub_1025C0A0(6, 0, 0) == 0 )
    return nullptr;
  SizePointer = 376;
  v7 = (IP_ADAPTER_ADDRESSES_LH *)malloc(0x178u);
  if ( v7 == nullptr )
    return nullptr;
  if ( GetAdaptersAddresses(2u, 0x10u, nullptr, v7, &SizePointer) == 111 )
  {
    free(v7);
    v7 = (IP_ADAPTER_ADDRESSES_LH *)malloc(SizePointer);
    if ( v7 == nullptr )
      return nullptr;
  }
  if ( GetAdaptersAddresses(2u, 0x10u, nullptr, v7, &SizePointer) != 0 )
  {
LABEL_24:
    free(v7);
    return nullptr;
  }
  else
  {
    v8 = v7;
    while ( 1 )
    {
      FirstDnsSuffix = v8->FirstDnsSuffix;
      if ( FirstDnsSuffix != nullptr )
      {
        String = FirstDnsSuffix->String;
        v11 = String + 1;
        do
          v12 = *String++;
        while ( v12 != 0 );
        v13 = String - v11;
        if ( v13 != 0 )
        {
          v14 = (wchar_t *)malloc(2 * v13 + 2);
          v15 = v14;
          if ( v14 != nullptr )
            break;
        }
      }
      v8 = v8->Next;
      if ( v8 == nullptr )
        goto LABEL_24;
    }
    v16 = v14;
    v17 = v8->FirstDnsSuffix->String;
    do
    {
      v18 = *v17++;
      *v16++ = v18;
    }
    while ( v18 != 0 );
    free(v7);
    v19 = sub_10238EE0(v15, 7);
    v20 = v15;
    v21 = v19;
    do
      v22 = *v20++;
    while ( v22 != 0 );
    memset(v15, 0, 2 * (v20 - (v15 + 1)));
    free(v15);
    return v21;
  }
}
