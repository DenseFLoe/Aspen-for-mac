int __stdcall sub_10292090(
        HANDLE hFile,
        LPDWORD lpFileSizeHigh,
        unsigned int a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        int a7,
        _BYTE *a8,
        DWORD nNumberOfBytesToRead)
{
  HANDLE v9; // esi
  unsigned int v10; // edx
  int v11; // ebx
  int v12; // edi
  unsigned int v13; // ebx
  DWORD *FileSize; // ecx
  DWORD v15; // ebx
  void *v16; // edi
  BOOL (__stdcall *v17)(HANDLE, LPVOID, DWORD, LPDWORD, LPOVERLAPPED); // edx
  unsigned int v18; // esi
  DWORD v19; // eax
  int v20; // eax
  DWORD v21; // ecx
  DWORD v22; // eax
  DWORD v23; // edi
  int v24; // esi
  char *v25; // ebx
  char v26; // al
  bool v27; // zf
  int v28; // eax
  unsigned int v29; // esi
  DWORD v30; // eax
  unsigned int v31; // ecx
  DWORD v32; // eax
  DWORD v33; // edi
  int v34; // esi
  char *v35; // ebx
  char v36; // al
  DWORD v37; // eax
  DWORD v38; // esi
  DWORD v39; // ebx
  HANDLE v40; // edi
  DWORD v41; // eax
  DWORD *v42; // ecx
  DWORD v43; // eax
  char *v44; // ebx
  DWORD v45; // edi
  int v46; // esi
  char v47; // al
  DWORD v49; // [esp+Ch] [ebp-84h]
  int v50; // [esp+10h] [ebp-80h]
  unsigned int v51; // [esp+10h] [ebp-80h]
  unsigned int v52; // [esp+14h] [ebp-7Ch]
  DWORD NumberOfBytesRead; // [esp+20h] [ebp-70h] BYREF
  int v54[8]; // [esp+24h] [ebp-6Ch] BYREF
  __int64 v55; // [esp+44h] [ebp-4Ch]
  _BYTE v56[64]; // [esp+4Ch] [ebp-44h]
  LPDWORD lpFileSizeHigha; // [esp+9Ch] [ebp+Ch]
  int v58; // [esp+ACh] [ebp+1Ch]
  int v59; // [esp+B0h] [ebp+20h]

  v9 = hFile;
  NumberOfBytesRead = 0;
  if ( hFile != (HANDLE)-1 && a8 != nullptr && nNumberOfBytesToRead >= 0x40 )
  {
    v10 = a6;
    v11 = a5;
    v12 = a7;
    if ( a4 <= a6 )
    {
      v11 = a7;
      v12 = a5;
    }
    v49 = v11;
    v13 = a4;
    if ( a4 <= a6 )
      v13 = a6;
    v59 = v12;
    if ( a4 <= a6 )
      v10 = a4;
    v52 = v13;
    v58 = v10;
    sub_10290E50(v54);
    FileSize = lpFileSizeHigh;
    if ( lpFileSizeHigh == nullptr )
    {
      FileSize = (DWORD *)GetFileSize(hFile, nullptr);
      lpFileSizeHigh = FileSize;
    }
    v15 = nNumberOfBytesToRead;
    v16 = a8;
    if ( FileSize != (DWORD *)-1
      && a3 <= (unsigned int)FileSize
      && v59 + v58 <= (unsigned int)FileSize
      && v49 + v52 <= (unsigned int)FileSize )
    {
      v17 = ReadFile;
      if ( a3 != 0 )
      {
        v18 = a3;
        while ( 1 )
        {
          v19 = v18;
          if ( v18 > nNumberOfBytesToRead )
            v19 = nNumberOfBytesToRead;
          if ( !v17(hFile, a8, v19, &NumberOfBytesRead, nullptr) )
            break;
          v17 = ReadFile;
          v18 -= NumberOfBytesRead;
          if ( v18 == 0 )
          {
            v20 = v58 - a3;
            v52 -= a3;
            v9 = hFile;
            v58 -= a3;
            goto LABEL_24;
          }
        }
      }
      else
      {
        v20 = v58;
LABEL_24:
        v21 = v20;
        v50 = v20;
        if ( v20 != 0 )
        {
          while ( 1 )
          {
            v22 = v21;
            if ( v21 > v15 )
              v22 = v15;
            if ( !v17(v9, v16, v22, &NumberOfBytesRead, nullptr) )
              break;
            v23 = NumberOfBytesRead;
            v24 = v55 & 0x3F;
            v25 = a8;
            if ( NumberOfBytesRead != 0 )
            {
              do
              {
                v26 = *v25++;
                v56[v24++] = v26;
                ++v55;
                --v23;
                if ( v24 == 64 )
                {
                  v24 = 0;
                  sub_10291A40(v54);
                }
              }
              while ( v23 != 0 );
              v23 = NumberOfBytesRead;
            }
            v15 = nNumberOfBytesToRead;
            v21 = v50 - v23;
            v27 = v50 == v23;
            v16 = a8;
            v9 = hFile;
            v17 = ReadFile;
            v50 = v21;
            if ( v27 )
              goto LABEL_34;
          }
        }
        else
        {
LABEL_34:
          v28 = v59;
          v29 = v59;
          if ( v59 != 0 )
          {
            while ( 1 )
            {
              v30 = v29;
              if ( v29 > v15 )
                v30 = v15;
              if ( !ReadFile(hFile, v16, v30, &NumberOfBytesRead, nullptr) )
                break;
              v29 -= NumberOfBytesRead;
              if ( v29 == 0 )
              {
                v28 = v59;
                goto LABEL_40;
              }
            }
          }
          else
          {
LABEL_40:
            v31 = v52 - v28 - v58;
            v51 = v31;
            if ( v52 - v28 == v58 )
            {
LABEL_52:
              v37 = v49;
              v38 = v49;
              v39 = nNumberOfBytesToRead;
              v40 = hFile;
              if ( v49 != 0 )
              {
                while ( 1 )
                {
                  v41 = v38;
                  if ( v38 > nNumberOfBytesToRead )
                    v41 = nNumberOfBytesToRead;
                  if ( !ReadFile(hFile, a8, v41, &NumberOfBytesRead, nullptr) )
                    break;
                  v38 -= NumberOfBytesRead;
                  if ( v38 == 0 )
                  {
                    v37 = v49;
                    goto LABEL_58;
                  }
                }
              }
              else
              {
LABEL_58:
                v42 = (LPDWORD)((char *)lpFileSizeHigh + -v52 - v37 - a3);
                lpFileSizeHigha = v42;
                if ( v42 == nullptr )
                {
LABEL_68:
                  sub_10290BD0(v54, a8);
                  SetFilePointer(hFile, 0, nullptr, 0);
                  return 64;
                }
                while ( 1 )
                {
                  v43 = (DWORD)v42;
                  if ( (unsigned int)v42 > v39 )
                    v43 = v39;
                  v44 = a8;
                  if ( !ReadFile(v40, a8, v43, &NumberOfBytesRead, nullptr) )
                    break;
                  v45 = NumberOfBytesRead;
                  v46 = v55 & 0x3F;
                  if ( NumberOfBytesRead != 0 )
                  {
                    do
                    {
                      v47 = *v44++;
                      v56[v46++] = v47;
                      ++v55;
                      --v45;
                      if ( v46 == 64 )
                      {
                        v46 = 0;
                        sub_10291A40(v54);
                      }
                    }
                    while ( v45 != 0 );
                    v45 = NumberOfBytesRead;
                  }
                  v39 = nNumberOfBytesToRead;
                  v42 = (LPDWORD)((char *)lpFileSizeHigha - v45);
                  v27 = lpFileSizeHigha == (LPDWORD)v45;
                  v40 = hFile;
                  lpFileSizeHigha = v42;
                  if ( v27 )
                    goto LABEL_68;
                }
              }
            }
            else
            {
              while ( 1 )
              {
                v32 = v31;
                if ( v31 > v15 )
                  v32 = v15;
                if ( !ReadFile(hFile, v16, v32, &NumberOfBytesRead, nullptr) )
                  break;
                v33 = NumberOfBytesRead;
                v34 = v55 & 0x3F;
                v35 = a8;
                if ( NumberOfBytesRead != 0 )
                {
                  do
                  {
                    v36 = *v35++;
                    v56[v34++] = v36;
                    ++v55;
                    --v33;
                    if ( v34 == 64 )
                    {
                      v34 = 0;
                      sub_10291A40(v54);
                    }
                  }
                  while ( v33 != 0 );
                  v33 = NumberOfBytesRead;
                }
                v15 = nNumberOfBytesToRead;
                v31 = v51 - v33;
                v51 -= v33;
                if ( v51 == 0 )
                  goto LABEL_52;
                v16 = a8;
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
