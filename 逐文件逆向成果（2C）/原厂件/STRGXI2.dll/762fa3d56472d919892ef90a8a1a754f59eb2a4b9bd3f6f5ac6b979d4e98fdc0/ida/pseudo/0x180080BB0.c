__int64 __fastcall sub_180080BB0(_DWORD *a1)
{
  unsigned int v1; // esi
  int v3; // ebx
  _BYTE *v4; // rdi
  __int128 *v5; // r13
  _OWORD *v6; // r14
  HANDLE FileA; // r15
  __int128 *v8; // rax
  __int128 *v9; // rbx
  _OWORD *v10; // rax
  _OWORD *v11; // rcx
  __int64 i; // rax
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // r8
  _BYTE *v22; // rdx
  __int16 v23; // ax
  int v24; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh]
  DWORD v28; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD InBuffer[4]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD OutBuffer[4]; // [rsp+60h] [rbp-A0h] BYREF
  CHAR FileName[256]; // [rsp+80h] [rbp-80h] BYREF
  char Str[1008]; // [rsp+180h] [rbp+80h] BYREF
  int v33[2500]; // [rsp+570h] [rbp+470h] BYREF

  v1 = 0;
  v3 = 0;
  BytesReturned = 0;
  v28 = 0;
  v4 = nullptr;
  v5 = nullptr;
  v6 = nullptr;
  v27 = 0;
  while ( 1 )
  {
    sprintf(FileName, "\\\\.\\PhysicalDrive%d", v3);
    FileA = CreateFileA(FileName, 0xC0000000, 7u, nullptr, 3u, 0, nullptr);
    if ( FileA != (HANDLE)-1LL )
      break;
LABEL_24:
    v27 = ++v3;
    if ( v3 >= 16 )
    {
      v24 = 0;
      while ( 1 )
      {
        sprintf(FileName, "\\\\.\\PhysicalDrive%d", v24);
        FileA = CreateFileA(FileName, 0, 3u, nullptr, 3u, 0, nullptr);
        if ( FileA == (HANDLE)-1LL )
          break;
        *(_QWORD *)&InBuffer[1] = 0;
        InBuffer[0] = 0;
        memset(v33, 0, sizeof(v33));
        if ( DeviceIoControl(FileA, 0x2D1400u, InBuffer, 0xCu, v33, 0x2710u, &BytesReturned, nullptr) )
        {
          sub_1800808D0((char *)v33, v33[4], 0, Str);
          if ( strstr(Str, byte_18056AD08) != nullptr
            || strstr(Str, byte_18056AD00) != nullptr
            || strstr(Str, byte_18056ACD0) != nullptr
            || strstr(Str, byte_18056ACF0) != nullptr
            || strstr(Str, byte_18056ACE0) != nullptr
            || strstr(Str, byte_18056ABF0) != nullptr )
          {
            goto LABEL_40;
          }
          CloseHandle(FileA);
        }
        if ( ++v24 >= 16 )
          goto LABEL_41;
      }
      v1 = 1;
      goto LABEL_44;
    }
  }
  memset(OutBuffer, 0, 24);
  if ( !DeviceIoControl(FileA, 0x74080u, nullptr, 0, OutBuffer, 0x18u, &BytesReturned, nullptr) )
  {
LABEL_23:
    CloseHandle(FileA);
    goto LABEL_24;
  }
  v8 = (__int128 *)malloc(0x221u);
  v5 = v8;
  if ( v8 == nullptr )
    return 1;
  memset(v8, 0, 0x221u);
  *((_BYTE *)v5 + 10) = -20;
  if ( !DeviceIoControl(FileA, 0x7C088u, v5, 0x21u, v5, 0x221u, &v28, nullptr) )
  {
LABEL_22:
    free(v5);
    v5 = nullptr;
    goto LABEL_23;
  }
  v9 = v5 + 1;
  v10 = malloc(0x200u);
  v6 = v10;
  if ( v10 == nullptr )
  {
    free(v5);
    return 1;
  }
  memset(v10, 0, 0x200u);
  v11 = v6;
  if ( (((unsigned __int8)v6 | (unsigned __int8)v9) & 0xF) != 0 )
  {
    memmove(v6, v5 + 1, 0x200u);
  }
  else
  {
    for ( i = 4; i != 0; --i )
    {
      v13 = *v9;
      v14 = v9[1];
      v11 += 8;
      v9 += 8;
      *(v11 - 8) = v13;
      v15 = *(v9 - 6);
      *(v11 - 7) = v14;
      v16 = *(v9 - 5);
      *(v11 - 6) = v15;
      v17 = *(v9 - 4);
      *(v11 - 5) = v16;
      v18 = *(v9 - 3);
      *(v11 - 4) = v17;
      v19 = *(v9 - 2);
      *(v11 - 3) = v18;
      v20 = *(v9 - 1);
      *(v11 - 2) = v19;
      *(v11 - 1) = v20;
    }
  }
  v4 = malloc(0x29u);
  if ( v4 == nullptr )
  {
    free(v5);
    free(v6);
    return 1;
  }
  v21 = 27;
  v22 = v4;
  *(_QWORD *)v4 = 0;
  *((_QWORD *)v4 + 1) = 0;
  *((_QWORD *)v4 + 2) = 0;
  *((_QWORD *)v4 + 3) = 0;
  *((_QWORD *)v4 + 4) = 0;
  v4[40] = 0;
  do
  {
    v23 = *((_WORD *)v6 + v21);
    *v22 = HIBYTE(v23);
    ++v21;
    v22[1] = v23;
    v22 += 2;
  }
  while ( v21 <= 46 );
  if ( strstr(v4, byte_18056AD08) == nullptr
    && strstr(v4, byte_18056AD00) == nullptr
    && strstr(v4, byte_18056ACD0) == nullptr
    && strstr(v4, byte_18056ACF0) == nullptr
    && strstr(v4, byte_18056ACE0) == nullptr
    && strstr(v4, byte_18056ABF0) == nullptr )
  {
    free(v4);
    v4 = nullptr;
    free(v6);
    v3 = v27;
    v6 = nullptr;
    goto LABEL_22;
  }
LABEL_40:
  *a1 = 1;
LABEL_41:
  if ( FileA != nullptr )
LABEL_44:
    CloseHandle(FileA);
  if ( v4 != nullptr )
    free(v4);
  if ( v6 != nullptr )
    free(v6);
  if ( v5 != nullptr )
    free(v5);
  return v1;
}
