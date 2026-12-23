int __cdecl sub_1004E58D(_DWORD *a1)
{
  int v1; // esi
  int v2; // eax
  _BYTE *v3; // edi
  _BYTE *v4; // ebp
  HANDLE FileA; // ebx
  _BYTE *v6; // eax
  void *v7; // eax
  _BYTE *v8; // eax
  _BYTE *v9; // ecx
  int i; // edx
  int v11; // eax
  void *Block; // [esp+10h] [ebp-2C2Ch]
  int v14; // [esp+14h] [ebp-2C28h]
  int v15; // [esp+14h] [ebp-2C28h]
  DWORD BytesReturned; // [esp+18h] [ebp-2C24h] BYREF
  DWORD v17; // [esp+1Ch] [ebp-2C20h] BYREF
  _DWORD InBuffer[3]; // [esp+20h] [ebp-2C1Ch] BYREF
  CHAR OutBuffer[24]; // [esp+2Ch] [ebp-2C10h] BYREF
  CHAR FileName[256]; // [esp+44h] [ebp-2BF8h] BYREF
  char Str[1000]; // [esp+144h] [ebp-2AF8h] BYREF
  _DWORD v22[2500]; // [esp+52Ch] [ebp-2710h] BYREF

  v1 = 0;
  v2 = 0;
  BytesReturned = 0;
  v17 = 0;
  v3 = nullptr;
  v4 = nullptr;
  Block = nullptr;
  v14 = 0;
  while ( 1 )
  {
    sub_1020DAB0(FileName, "\\\\.\\PhysicalDrive%d", v2);
    FileA = CreateFileA(FileName, 0xC0000000, 7u, nullptr, 3u, 0, nullptr);
    if ( FileA != (HANDLE)-1 )
      break;
LABEL_19:
    v2 = v14 + 1;
    v14 = v2;
    if ( v2 >= 16 )
    {
      v11 = 0;
      v15 = 0;
      while ( 1 )
      {
        sub_1020DAB0(FileName, "\\\\.\\PhysicalDrive%d", v11);
        FileA = CreateFileA(FileName, 0, 3u, nullptr, 3u, 0, nullptr);
        if ( FileA == (HANDLE)-1 )
          break;
        memset(InBuffer, 0, sizeof(InBuffer));
        InBuffer[0] = 0;
        InBuffer[1] = 0;
        memset(v22, 0, sizeof(v22));
        if ( DeviceIoControl(FileA, 0x2D1400u, InBuffer, 0xCu, v22, 0x2710u, &BytesReturned, nullptr) )
        {
          sub_1004EDDE(v22, v22[4], 0, Str);
          if ( strstr(Str, byte_1054F328) != nullptr
            || strstr(Str, byte_1054F320) != nullptr
            || strstr(Str, byte_1054F2F0) != nullptr
            || strcmp(Str, byte_1054F310) == 0
            || strstr(Str, byte_1054F300) != nullptr
            || strstr(Str, byte_1054F220) != nullptr
            || strstr(Str, byte_1054F1F0) != nullptr )
          {
            goto LABEL_34;
          }
          CloseHandle(FileA);
        }
        v11 = v15 + 1;
        v15 = v11;
        if ( v11 >= 16 )
          goto LABEL_35;
      }
      v1 = 1;
      goto LABEL_38;
    }
  }
  memset(OutBuffer, 0, sizeof(OutBuffer));
  if ( !DeviceIoControl(FileA, 0x74080u, nullptr, 0, OutBuffer, 0x18u, &BytesReturned, nullptr) )
  {
LABEL_18:
    CloseHandle(FileA);
    goto LABEL_19;
  }
  v6 = malloc(0x221u);
  v4 = v6;
  if ( v6 == nullptr )
    goto LABEL_33;
  memset(v6, 0, 0x221u);
  v4[10] = -20;
  if ( !DeviceIoControl(FileA, 0x7C088u, v4, 0x21u, v4, 0x221u, &v17, nullptr) )
  {
LABEL_17:
    free(v4);
    v4 = nullptr;
    goto LABEL_18;
  }
  v7 = malloc(0x200u);
  Block = v7;
  if ( v7 == nullptr
    || (memset(v7, 0, 0x200u), memmove(Block, v4 + 16, 0x200u), v8 = malloc(0x29u), v3 = v8, v8 == nullptr) )
  {
LABEL_33:
    v1 = 1;
    goto LABEL_35;
  }
  memset(v8, 0, 0x29u);
  v9 = v3;
  for ( i = 27; i <= 46; ++i )
  {
    *v9 = *((_BYTE *)Block + 2 * i + 1);
    v9[1] = *((_WORD *)Block + i);
    v9 += 2;
  }
  v1 = 0;
  if ( strstr(v3, byte_1054F328) == nullptr
    && strstr(v3, byte_1054F320) == nullptr
    && strstr(v3, byte_1054F2F0) == nullptr
    && strcmp(v3, byte_1054F310) != 0
    && strstr(v3, byte_1054F300) == nullptr
    && strstr(v3, byte_1054F220) == nullptr )
  {
    free(v3);
    v3 = nullptr;
    free(Block);
    Block = nullptr;
    goto LABEL_17;
  }
LABEL_34:
  *a1 = 1;
LABEL_35:
  if ( FileA != nullptr )
LABEL_38:
    CloseHandle(FileA);
  if ( v3 != nullptr )
    free(v3);
  if ( Block != nullptr )
    free(Block);
  if ( v4 != nullptr )
    free(v4);
  return v1;
}
