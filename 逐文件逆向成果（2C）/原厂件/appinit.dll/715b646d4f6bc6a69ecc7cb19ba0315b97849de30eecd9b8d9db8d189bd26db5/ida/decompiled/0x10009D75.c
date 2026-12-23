int __cdecl sub_10009D75(char *Destination, _DWORD *a2)
{
  void *v2; // edi
  HMODULE LibraryA; // eax
  HMODULE v5; // esi
  FARPROC ProcAddress; // ebx
  int v7; // eax
  char *v8; // ebx
  _DWORD *i; // ebp
  signed int v10; // eax
  signed int v11; // ecx
  CHAR v12; // bl
  int v13; // eax
  int v14; // [esp+28h] [ebp-614h]
  signed int v15; // [esp+28h] [ebp-614h]
  size_t Size; // [esp+2Ch] [ebp-610h] BYREF
  HMODULE v17; // [esp+30h] [ebp-60Ch]
  int v18; // [esp+38h] [ebp-604h]
  char Buffer[512]; // [esp+3Ch] [ebp-600h] BYREF
  CHAR pNodeBuffer[1024]; // [esp+23Ch] [ebp-400h] BYREF

  Size = 144;
  v2 = malloc(0x90u);
  if ( v2 == nullptr )
    return -939519993;
  LibraryA = LoadLibraryA("Iphlpapi.dll");
  v5 = LibraryA;
  v17 = LibraryA;
  if ( (unsigned int)LibraryA < 0x20 )
  {
    FreeLibrary(LibraryA);
    free(v2);
    return -939519993;
  }
  ProcAddress = GetProcAddress(LibraryA, "GetAdaptersAddresses");
  if ( ProcAddress == nullptr )
  {
    if ( v5 != nullptr )
      FreeLibrary(v5);
    free(v2);
    return -939519993;
  }
  v7 = ((int (__stdcall *)(int, int, _DWORD, void *, size_t *))ProcAddress)(23, 16, 0, v2, &Size);
  if ( v7 == 111 )
  {
    free(v2);
    v2 = malloc(Size);
    if ( v2 == nullptr )
    {
      if ( v5 != nullptr )
        FreeLibrary(v5);
      return -939519993;
    }
    v7 = ((int (__stdcall *)(int, int, _DWORD, void *, size_t *))ProcAddress)(23, 16, 0, v2, &Size);
  }
  if ( v7 == 0 )
  {
    memset(Buffer, 0, sizeof(Buffer));
    v8 = Destination;
    for ( i = v2; i != nullptr; i = (_DWORD *)i[2] )
    {
      memset(Buffer, 0, sizeof(Buffer));
      sprintf_s(Buffer, 0x1FFu, "%wS", i[10]);
      Buffer[511] = 0;
      if ( strncmp(Buffer, "Local Area Connection", 0x15u) == 0 )
      {
        v14 = i[4];
        if ( v14 != 0 )
        {
          while ( 1 )
          {
            memset(pNodeBuffer, 0, sizeof(pNodeBuffer));
            v18 = *(_DWORD *)(v14 + 16);
            getnameinfo(*(const SOCKADDR **)(v14 + 12), 28, pNodeBuffer, 0x400u, nullptr, 0, 2);
            if ( strncmp(pNodeBuffer, "fe8", 3u) == 0 )
              break;
            v14 = *(_DWORD *)(v14 + 8);
            if ( v14 == 0 )
              goto LABEL_24;
          }
          v10 = strlen(pNodeBuffer);
          v15 = v10;
          if ( Destination != nullptr )
          {
            v11 = 0;
            if ( v10 > 0 )
            {
              do
              {
                if ( pNodeBuffer[v11] == 37 )
                  break;
                v12 = pNodeBuffer[v11];
                v13 = Destination - pNodeBuffer + v11++;
                pNodeBuffer[v13] = v12;
              }
              while ( v11 < v15 );
              v5 = v17;
              v8 = Destination;
            }
            v8[v11] = 0;
          }
          if ( a2 != nullptr )
            *a2 = i[18];
          goto LABEL_37;
        }
        if ( Destination != nullptr )
          strcpy(Destination, "::1");
      }
LABEL_24:
      ;
    }
    if ( Destination == nullptr )
      goto LABEL_37;
  }
  else if ( Destination == nullptr )
  {
LABEL_37:
    free(v2);
    if ( v5 != nullptr )
      FreeLibrary(v5);
    return 0;
  }
  strcpy(Destination, "::1");
  goto LABEL_37;
}
