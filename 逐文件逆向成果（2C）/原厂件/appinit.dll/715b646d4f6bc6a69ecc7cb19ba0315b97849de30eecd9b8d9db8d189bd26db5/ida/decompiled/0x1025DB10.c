int __cdecl sub_1025DB10(LPCSTR lpFileName, _DWORD *a2, int a3, int a4, int a5)
{
  HANDLE FileA; // ebx
  _DWORD *v7; // edi
  int v8; // ebx
  LONG v9; // esi
  int v10; // edi
  LONG v11; // ecx
  unsigned __int8 *v12; // esi
  int v13; // eax
  int v14; // edi
  bool v15; // zf
  int v16; // edi
  unsigned __int8 *v17; // ebx
  int v18; // ecx
  void *v19; // esi
  int v20; // edi
  _DWORD *v21; // eax
  unsigned int v22; // ebx
  _DWORD *v23; // eax
  _DWORD *v24; // edi
  unsigned int v25; // esi
  void *v26; // edx
  char *v27; // ecx
  __int16 v28; // ax
  int v29; // esi
  int v30; // [esp-14h] [ebp-5Ch]
  _DWORD Buffer[4]; // [esp+4h] [ebp-44h] BYREF
  __int16 v32; // [esp+14h] [ebp-34h]
  int v33; // [esp+18h] [ebp-30h] BYREF
  LONG v34; // [esp+1Ch] [ebp-2Ch]
  int i; // [esp+20h] [ebp-28h]
  DWORD NumberOfBytesRead; // [esp+24h] [ebp-24h] BYREF
  int v37; // [esp+28h] [ebp-20h]
  void *Block; // [esp+2Ch] [ebp-1Ch] BYREF
  int v39; // [esp+30h] [ebp-18h]
  DWORD nNumberOfBytesToRead; // [esp+34h] [ebp-14h]
  int v41; // [esp+38h] [ebp-10h]
  LPVOID lpBuffer; // [esp+3Ch] [ebp-Ch]
  HANDLE hFile; // [esp+40h] [ebp-8h]
  _DWORD *v44; // [esp+44h] [ebp-4h]

  v39 = 0;
  FileA = CreateFileA(lpFileName, 0x80000000, 3u, nullptr, 4u, 0x80u, nullptr);
  hFile = FileA;
  if ( FileA == (HANDLE)-1 )
    return 1;
  memset(Buffer, 0, sizeof(Buffer));
  v32 = 0;
  if ( !ReadFile(FileA, Buffer, 0x12u, &NumberOfBytesRead, nullptr) )
  {
    v39 = 2;
    CloseHandle(FileA);
    return v39;
  }
  if ( sub_1023AD50((const char *)Buffer, aXwdOt) != 0 )
  {
    v39 = 3;
    CloseHandle(FileA);
    return v39;
  }
  nNumberOfBytesToRead = HIBYTE(v32) + ((unsigned __int8)v32 << 8);
  lpBuffer = malloc(nNumberOfBytesToRead);
  if ( lpBuffer == nullptr )
  {
    v39 = 4;
    CloseHandle(FileA);
    return v39;
  }
  v7 = malloc(0x10u);
  v44 = v7;
  sub_10235970(v7);
  v8 = 0;
  i = 0;
  v9 = 100;
  if ( SetFilePointer(hFile, 100, nullptr, 0) == 0 )
    goto LABEL_33;
  v10 = 0;
  v37 = 0;
  do
  {
    v11 = v8 == 0 ? v9 : 0;
    v12 = (unsigned __int8 *)lpBuffer;
    v34 = v11;
    if ( !ReadFile(hFile, lpBuffer, nNumberOfBytesToRead - v11, &NumberOfBytesRead, nullptr) || NumberOfBytesRead == 0 )
      break;
    if ( *v12 != 13 )
      goto LABEL_30;
    v13 = v12[4];
    v14 = v12[3] << 8;
    v15 = v13 + v14 == 0;
    v16 = v13 + v14;
    v41 = v16;
    if ( v15 )
      goto LABEL_29;
    v17 = v12 + 9;
    do
    {
      v18 = *v17 + (*(v17 - 1) << 8) - v34;
      if ( v18 == 0 )
        goto LABEL_27;
      sub_1025E930(&v12[v18], *v12, nNumberOfBytesToRead, (int)&Block, (int)&v33);
      v19 = Block;
      if ( Block != nullptr )
      {
        v20 = v33;
        if ( v33 != 0 )
        {
          if ( a2 != nullptr && sub_10235800(a2, (int)Block, sub_1025DF30) == 0 )
          {
            memset(v19, 0, strlen((const char *)v19));
            goto LABEL_24;
          }
          v21 = malloc(8u);
          v30 = (int)v44;
          *v21 = v19;
          v21[1] = v20;
          sub_102353C0(v30, (int)v21);
        }
        else
        {
          memset(Block, 0, strlen((const char *)Block));
LABEL_24:
          free(v19);
          Block = nullptr;
        }
        v16 = v41;
      }
      v12 = (unsigned __int8 *)lpBuffer;
LABEL_27:
      v17 += 2;
      v41 = --v16;
    }
    while ( v16 != 0 );
    v8 = i;
LABEL_29:
    v10 = v37;
LABEL_30:
    if ( v44[1] != 0 )
      break;
    v10 += nNumberOfBytesToRead;
    i = ++v8;
    v37 = v10;
    v9 = v10 + (v8 != 0 ? 0 : 100);
  }
  while ( SetFilePointer(hFile, v9, nullptr, 0) != 0 );
  v7 = v44;
LABEL_33:
  if ( v7 != nullptr )
  {
    v22 = 0;
    for ( i = 0; v22 < v7[1]; i = v22 )
    {
      if ( dword_10413768 == nullptr )
      {
        v23 = malloc(0x10u);
        dword_10413768 = v23;
        if ( v23 != nullptr && sub_10235970(v23) == 0 && dword_10413768 != nullptr )
        {
          free(dword_10413768);
          dword_10413768 = nullptr;
        }
      }
      sub_1025EB20(hFile, nNumberOfBytesToRead, *(_DWORD *)(*(_DWORD *)(*v7 + 4 * v22) + 4), a3, a4, a5);
      v24 = dword_10413768;
      if ( dword_10413768 != nullptr )
      {
        v25 = 0;
        if ( *((_DWORD *)dword_10413768 + 1) != 0 )
        {
          do
          {
            v26 = *(void **)(*v24 + 4 * v25);
            if ( v26 != nullptr )
            {
              v27 = *(char **)(*v24 + 4 * v25);
              do
              {
                v28 = *(_WORD *)v27;
                v27 += 2;
              }
              while ( v28 != 0 );
              memset(v26, 0, 2 * ((v27 - ((_BYTE *)v26 + 2)) >> 1));
              free(*(void **)(*v24 + 4 * v25));
              v24 = dword_10413768;
              *(_DWORD *)(*(_DWORD *)dword_10413768 + 4 * v25) = 0;
            }
            ++v25;
          }
          while ( v25 < v24[1] );
          v22 = i;
        }
        sub_10235710((int)v24, 0);
        if ( dword_10413768 != nullptr )
        {
          free(dword_10413768);
          dword_10413768 = nullptr;
        }
      }
      v7 = v44;
      v29 = *(_DWORD *)(*v44 + 4 * v22);
      if ( *(_DWORD *)v29 != 0 )
      {
        memset(*(void **)v29, 0, strlen(*(const char **)v29));
        free(*(void **)v29);
        v7 = v44;
        *(_DWORD *)v29 = 0;
      }
      *(_DWORD *)(v29 + 4) = 0;
      free((void *)v29);
      ++v22;
    }
    sub_10235710((int)v7, 0);
    free(v7);
  }
  CloseHandle(hFile);
  free(lpBuffer);
  return v39;
}
