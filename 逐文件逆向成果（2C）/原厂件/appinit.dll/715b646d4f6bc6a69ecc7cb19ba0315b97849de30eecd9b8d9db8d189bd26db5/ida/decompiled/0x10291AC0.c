int __stdcall sub_10291AC0(
        HANDLE hFile,
        unsigned int a2,
        LONG a3,
        unsigned int a4,
        LONG a5,
        int a6,
        const char *a7,
        _BYTE *a8,
        DWORD nNumberOfBytesToRead)
{
  HANDLE v9; // ebx
  _BYTE *v10; // edi
  DWORD FileSize; // eax
  LONG v12; // eax
  int v13; // ebx
  int v14; // ecx
  int v15; // esi
  const char *v16; // edi
  HANDLE v17; // esi
  DWORD v18; // ebx
  int v19; // edx
  int v20; // esi
  unsigned int v21; // edi
  unsigned int v22; // ecx
  LONG v23; // eax
  bool v24; // zf
  DWORD v25; // edx
  char *v26; // ebx
  DWORD v27; // eax
  DWORD v28; // edi
  int v29; // esi
  char v30; // al
  void *v31; // eax
  bool v32; // cc
  DWORD v33; // eax
  char *v34; // ebx
  DWORD v35; // edi
  int v36; // esi
  char v37; // al
  LONG v39; // [esp-Ch] [ebp-C8h]
  LONG v40; // [esp+Ch] [ebp-B0h]
  unsigned int v41; // [esp+10h] [ebp-ACh]
  unsigned int v42; // [esp+18h] [ebp-A4h]
  unsigned int v43; // [esp+1Ch] [ebp-A0h]
  LONG lDistanceToMove[2]; // [esp+20h] [ebp-9Ch]
  int v45; // [esp+28h] [ebp-94h]
  int v46; // [esp+2Ch] [ebp-90h]
  DWORD v47; // [esp+30h] [ebp-8Ch]
  LPVOID lpBuffer; // [esp+34h] [ebp-88h]
  int v49; // [esp+38h] [ebp-84h] BYREF
  int v50; // [esp+3Ch] [ebp-80h]
  DWORD v51; // [esp+40h] [ebp-7Ch]
  HANDLE v52; // [esp+44h] [ebp-78h]
  DWORD NumberOfBytesRead; // [esp+48h] [ebp-74h] BYREF
  void *Block; // [esp+4Ch] [ebp-70h] BYREF
  int v55[8]; // [esp+50h] [ebp-6Ch] BYREF
  __int64 v56; // [esp+70h] [ebp-4Ch]
  _BYTE v57[64]; // [esp+78h] [ebp-44h]

  v9 = hFile;
  v10 = a8;
  v52 = hFile;
  lpBuffer = a8;
  NumberOfBytesRead = 0;
  v49 = 0;
  Block = nullptr;
  FileSize = GetFileSize(hFile, nullptr);
  if ( hFile == (HANDLE)-1
    || a8 == nullptr
    || nNumberOfBytesToRead < 0x40
    || FileSize == -1
    || a2 + a3 > FileSize
    || a4 + a5 > FileSize )
  {
    return 0;
  }
  if ( a2 <= a4 )
  {
    lDistanceToMove[0] = a3;
    v12 = a5;
    v42 = a2;
    v43 = a4;
  }
  else
  {
    lDistanceToMove[0] = a5;
    v12 = a3;
    v42 = a4;
    v43 = a2;
  }
  lDistanceToMove[1] = v12;
  if ( sub_10297420(hFile, (int)&v49, (int)&Block) == 0 )
    return 0;
  sub_10290E50(v55);
  v45 = 0;
  if ( v49 <= 0 )
  {
LABEL_50:
    sub_10290BD0(v55, v10);
    SetFilePointer(v9, 0, nullptr, 0);
    if ( Block != nullptr )
      free(Block);
    return 64;
  }
  v13 = a6;
  v14 = 0;
  v50 = 0;
  while ( 1 )
  {
    v15 = 0;
    if ( v13 > 0 )
    {
      v16 = a7;
      while ( _stricmp((const char *)Block + v14, v16) != 0 )
      {
        v14 = v50;
        ++v15;
        v16 += 8;
        if ( v15 >= v13 )
          goto LABEL_17;
      }
      goto LABEL_48;
    }
LABEL_17:
    v17 = v52;
    v39 = *(_DWORD *)((char *)Block + v14 + 20);
    v18 = *(_DWORD *)((char *)Block + v14 + 16);
    v51 = v18;
    SetFilePointer(v52, v39, nullptr, 0);
    if ( a3 != 0 || a5 != 0 )
    {
      v19 = v50;
      v20 = 0;
      v47 = 0;
      v46 = 0;
      while ( 1 )
      {
        v21 = *(unsigned int *)((char *)&v42 + v20);
        v41 = v21;
        v22 = *(_DWORD *)((char *)Block + v19 + 20);
        if ( v21 >= v22 && v21 <= v22 + *(_DWORD *)((char *)Block + v19 + 16) )
        {
          v23 = *(LONG *)((char *)lDistanceToMove + v20);
          v40 = v23;
          v25 = v21 - v22 - v47;
          v24 = v21 - v22 == v47;
          v51 = v25;
          v47 = v23 + v25;
          if ( !v24 )
          {
            while ( 1 )
            {
              v26 = (char *)lpBuffer;
              v27 = v25;
              if ( v25 > nNumberOfBytesToRead )
                v27 = nNumberOfBytesToRead;
              if ( !ReadFile(v52, lpBuffer, v27, &NumberOfBytesRead, nullptr) )
                goto LABEL_53;
              v28 = NumberOfBytesRead;
              v29 = v56 & 0x3F;
              if ( NumberOfBytesRead != 0 )
              {
                do
                {
                  v30 = *v26++;
                  v57[v29++] = v30;
                  ++v56;
                  --v28;
                  if ( v29 == 64 )
                  {
                    v29 = 0;
                    sub_10291A40(v55);
                  }
                }
                while ( v28 != 0 );
                v28 = NumberOfBytesRead;
              }
              v25 = v51 - v28;
              v51 -= v28;
              if ( v51 == 0 )
              {
                v20 = v46;
                v21 = v41;
                v23 = v40;
                break;
              }
            }
          }
          v24 = SetFilePointer(v52, v23, nullptr, 1u) == -1;
          v31 = Block;
          if ( v24 )
            goto LABEL_54;
          v19 = v50;
          v18 = *(_DWORD *)((char *)Block + v50 + 16)
              + *(_DWORD *)((char *)Block + v50 + 20)
              - *(LONG *)((char *)lDistanceToMove + v20)
              - v21;
          v51 = v18;
        }
        v20 += 4;
        v46 = v20;
        if ( v20 >= 8 )
        {
          v17 = v52;
          break;
        }
      }
    }
    if ( v18 != 0 )
      break;
LABEL_47:
    v13 = a6;
LABEL_48:
    v14 = v50 + 40;
    ++v45;
    v50 += 40;
    if ( v45 >= v49 )
    {
      v10 = lpBuffer;
      v9 = v52;
      goto LABEL_50;
    }
  }
  while ( 1 )
  {
    v32 = v18 <= nNumberOfBytesToRead;
    v33 = v18;
    v34 = (char *)lpBuffer;
    if ( !v32 )
      v33 = nNumberOfBytesToRead;
    if ( !ReadFile(v17, lpBuffer, v33, &NumberOfBytesRead, nullptr) )
      break;
    v35 = NumberOfBytesRead;
    v36 = v56 & 0x3F;
    if ( NumberOfBytesRead != 0 )
    {
      do
      {
        v37 = *v34++;
        v57[v36++] = v37;
        ++v56;
        --v35;
        if ( v36 == 64 )
        {
          v36 = 0;
          sub_10291A40(v55);
        }
      }
      while ( v35 != 0 );
      v35 = NumberOfBytesRead;
    }
    v17 = v52;
    v18 = v51 - v35;
    v51 -= v35;
    if ( v51 == 0 )
      goto LABEL_47;
  }
LABEL_53:
  v31 = Block;
LABEL_54:
  if ( v31 != nullptr )
    free(v31);
  return 0;
}
