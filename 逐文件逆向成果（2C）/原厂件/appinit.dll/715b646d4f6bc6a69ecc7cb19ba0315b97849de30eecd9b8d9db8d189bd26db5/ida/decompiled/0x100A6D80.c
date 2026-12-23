int __cdecl sub_100A6D80(const char *Src, int a2, char *a3)
{
  int v3; // edi
  void *v5; // ebp
  size_t v6; // eax
  HANDLE v7; // eax
  char v8; // cl
  int v9; // eax
  int v10; // ebx
  char *v11; // ebp
  int v12; // eax
  DWORD v13; // ebp
  int v14; // eax
  void *Block; // [esp+Ch] [ebp-DC4h]
  char *hMem; // [esp+10h] [ebp-DC0h]
  int v17; // [esp+14h] [ebp-DBCh]
  int v18; // [esp+18h] [ebp-DB8h]
  int dwMilliseconds; // [esp+1Ch] [ebp-DB4h]
  struct _SECURITY_ATTRIBUTES EventAttributes; // [esp+24h] [ebp-DACh] BYREF
  int v21[508]; // [esp+30h] [ebp-DA0h] BYREF
  _DWORD v22[254]; // [esp+820h] [ebp-5B0h] BYREF
  char v23[4]; // [esp+C18h] [ebp-1B8h] BYREF
  int v24; // [esp+C1Ch] [ebp-1B4h]
  int v25; // [esp+C20h] [ebp-1B0h]
  int v26; // [esp+C24h] [ebp-1ACh]
  char v27; // [esp+C28h] [ebp-1A8h]
  int v28[104]; // [esp+C2Ch] [ebp-1A4h] BYREF

  v3 = 0;
  v18 = 0;
  hMem = nullptr;
  v17 = 0;
  if ( a2 == 0 )
    return 74;
  if ( *(_BYTE *)(a2 + 156) == 0 )
    return 76;
  *(_DWORD *)v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 0;
  memset(&v21[254], 0, 0x3F8u);
  memset(v22, 0, sizeof(v22));
  memset(v21, 0, 0x3F8u);
  memset(v28, 0, sizeof(v28));
  v5 = malloc(0x3F8u);
  Block = v5;
  if ( v5 == nullptr )
    return 74;
  v21[257] = j_GetCurrentProcessId_0();
  v21[254] = 710;
  v21[255] = dword_1053640C % 0x2000;
  v6 = strlen(Src) + 1;
  if ( v6 <= 0x3E8 )
    memmove(&v21[258], Src, v6);
  ++dword_1053640C;
  v21[0] = (int)sub_10063370(v21[254]);
  v21[1] = (int)sub_10063370(v21[255]);
  v21[2] = (int)sub_10063370(v21[256]);
  v21[3] = (int)sub_10063370(v21[257]);
  strcpy_s((char *)&v21[4], 0x3E8u, (const char *)&v21[258]);
  strncpy_s(v23, 0x11u, (const char *)(a2 + 433), 0x10u);
  memset(v5, 0, 0x3F8u);
  memmove(v5, v21, 0x3F8u);
  if ( sub_100621F0(&EventAttributes) != 0 )
  {
    free(v5);
    return 74;
  }
  v7 = CreateEventA(&EventAttributes, false, false, nullptr);
  v8 = byte_1040A0E8;
  dword_1054E260 = v7;
  v9 = (unsigned __int8)byte_1040A0E8;
  v10 = 0;
  if ( (unsigned __int8)byte_1040A0E8 == -1 )
    goto LABEL_46;
  while ( 1 )
  {
    if ( v10 >= *(unsigned __int8 *)(a2 + 156) )
      goto LABEL_41;
    if ( v8 != -2 )
      v10 = v9;
    v3 = sub_100B7110(*(_BYTE *)(a2 + v10 + 157), *(_BYTE *)(v10 + *(_DWORD *)(a2 + 412)), v23, (int)v5, 1016);
    if ( v3 == 0 )
      break;
LABEL_32:
    v8 = byte_1040A0E8;
    v9 = (unsigned __int8)byte_1040A0E8;
    if ( ++v10 == (unsigned __int8)byte_1040A0E8 + 1 )
      goto LABEL_41;
  }
  v11 = (char *)GlobalAlloc(0x40u, 0x40u);
  hMem = v11;
  if ( v11 == nullptr )
  {
    CloseHandle(dword_1054E260);
    free(Block);
    return 74;
  }
  v12 = sub_100982D0(v11, *(_BYTE *)(a2 + v10 + 157), *(_BYTE *)(v10 + *(_DWORD *)(a2 + 412)), (int)v28, 1016, v23);
  v3 = v12;
  if ( v12 != 0 && v12 != 255 )
  {
    CloseHandle(dword_1054E260);
    free(Block);
    GlobalFree(v11);
    return 74;
  }
  v18 = 0;
  dwMilliseconds = 4000;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( dwMilliseconds >= 7000 )
      {
        if ( v17 == 0 )
        {
          v5 = Block;
          goto LABEL_41;
        }
LABEL_31:
        v5 = Block;
        goto LABEL_32;
      }
      v13 = WaitForSingleObject(dword_1054E260, dwMilliseconds);
      ResetEvent(dword_1054E260);
      if ( v13 == 0 )
        break;
      if ( v13 != 258 )
        goto LABEL_38;
      dwMilliseconds += 1000;
      v3 = sub_100B7110(*(_BYTE *)(a2 + v10 + 157), *(_BYTE *)(v10 + *(_DWORD *)(a2 + 412)), v23, (int)v21, 1016);
      v17 = 1;
    }
    if ( hMem[1] != 0 )
    {
      v17 = 1;
      v18 = 0;
      goto LABEL_31;
    }
    if ( v21[1] == *(_DWORD *)(*((_DWORD *)hMem + 1) + 4) )
      break;
    v14 = sub_100982D0(hMem, *(_BYTE *)(a2 + v10 + 157), *(_BYTE *)(v10 + *(_DWORD *)(a2 + 412)), (int)v28, 1016, v23);
    v3 = v14;
    if ( v14 != 0 && v14 != 255 )
    {
LABEL_38:
      CloseHandle(dword_1054E260);
      free(Block);
      sub_100B74E0(hMem);
      GlobalFree(hMem);
      return 74;
    }
    v17 = 1;
  }
  v5 = Block;
  v18 = 1;
  if ( byte_1040A0E8 == -2 )
    byte_1040A0E8 = v10;
LABEL_41:
  if ( v3 != 0 )
  {
    free(v5);
    if ( hMem != nullptr )
    {
      sub_100B74E0(hMem);
      GlobalFree(hMem);
    }
    CloseHandle(dword_1054E260);
    return 74;
  }
  if ( v18 != 1 )
  {
LABEL_46:
    CloseHandle(dword_1054E260);
    free(v5);
    if ( hMem != nullptr )
    {
      sub_100B74E0(hMem);
      GlobalFree(hMem);
    }
    return 60;
  }
  memset(v21, 0, 0x3F8u);
  if ( hMem == nullptr )
    return 74;
  qmemcpy(v21, *((const void **)hMem + 1), 1016);
  v22[0] = sub_10063370(v21[0]);
  v22[1] = sub_10063370(v21[1]);
  v22[2] = sub_10063370(v21[2]);
  v22[3] = sub_10063370(v21[3]);
  strcpy_s((char *)&v22[4], 0x3E8u, (const char *)&v21[4]);
  strcpy_s(a3, 0x3E8u, (const char *)&v22[4]);
  free(v5);
  CloseHandle(dword_1054E260);
  sub_100B74E0(hMem);
  GlobalFree(hMem);
  return 0;
}
