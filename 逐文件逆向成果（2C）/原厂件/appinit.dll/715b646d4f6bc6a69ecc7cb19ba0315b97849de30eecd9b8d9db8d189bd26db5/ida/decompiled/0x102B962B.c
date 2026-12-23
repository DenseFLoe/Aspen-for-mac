unsigned int __cdecl _read_nolock(int FileHandle, LPWSTR lpWideCharStr, unsigned int a3)
{
  int v3; // edi
  int v4; // eax
  char v5; // dl
  DWORD v6; // ecx
  void *v7; // esi
  wchar_t *v8; // edx
  size_t v9; // eax
  DWORD v10; // eax
  int v11; // ecx
  int v12; // eax
  int v13; // edx
  int v14; // edi
  int v15; // ebx
  char v16; // al
  int v17; // ebx
  _BYTE *v18; // edx
  DWORD v19; // ecx
  bool v20; // zf
  char v21; // al
  int v22; // ebx
  _BYTE *v23; // edx
  DWORD v24; // ecx
  int v25; // eax
  char v26; // al
  int v27; // eax
  DWORD LastError; // eax
  unsigned int v29; // edi
  unsigned int v31; // ecx
  unsigned int v32; // eax
  unsigned int v33; // [esp-8h] [ebp-38h]
  DWORD Mode; // [esp+8h] [ebp-28h] BYREF
  wchar_t *v35; // [esp+Ch] [ebp-24h]
  int v36; // [esp+10h] [ebp-20h]
  DWORD NumberOfCharsRead; // [esp+14h] [ebp-1Ch] BYREF
  HANDLE hConsoleHandle; // [esp+18h] [ebp-18h]
  LPVOID lpBuffer; // [esp+1Ch] [ebp-14h]
  int v40; // [esp+20h] [ebp-10h]
  DWORD nNumberOfBytesToRead; // [esp+24h] [ebp-Ch]
  int v42; // [esp+28h] [ebp-8h]
  char v43; // [esp+2Fh] [ebp-1h]

  if ( FileHandle != -2 )
  {
    if ( FileHandle >= 0
      && FileHandle < (unsigned int)_nhandle
      && (v3 = 56 * (FileHandle & 0x3F),
          v42 = FileHandle >> 6,
          v4 = (int)*(&__pioinfo + (FileHandle >> 6)),
          v40 = v3,
          v36 = 1,
          ((v5 = *(_BYTE *)(v4 + v3 + 40)) & 1) != 0) )
    {
      v6 = a3;
      if ( a3 <= 0x7FFFFFFF )
      {
        if ( a3 == 0 || (v5 & 2) != 0 )
          return 0;
        if ( lpWideCharStr != nullptr )
        {
          hConsoleHandle = *(HANDLE *)(v4 + v3 + 24);
          v43 = *(_BYTE *)(v4 + v3 + 41);
          v7 = nullptr;
          if ( v43 == 1 )
          {
            if ( (a3 & 1) == 0 )
            {
              v9 = 4;
              nNumberOfBytesToRead = 4;
              if ( a3 >> 1 >= 4 )
              {
                v9 = a3 >> 1;
                nNumberOfBytesToRead = a3 >> 1;
              }
              v7 = _malloc_base(v9);
              _free_base(nullptr);
              _free_base(nullptr);
              lpBuffer = v7;
              if ( v7 != nullptr )
              {
                v10 = _lseeki64_nolock(FileHandle, 0, 1u);
                v11 = (int)*(&__pioinfo + v42);
                *(_DWORD *)(v3 + v11 + 32) = v10;
                v12 = v42;
                *(_DWORD *)(v3 + v11 + 36) = v13;
                v8 = (wchar_t *)v7;
                v6 = nNumberOfBytesToRead;
                v4 = (int)*(&__pioinfo + v12);
                goto LABEL_23;
              }
              *_errno() = 12;
              *__doserrno() = 8;
LABEL_40:
              v29 = 0xFFFFFFFF;
LABEL_41:
              _free_base(v7);
              return v29;
            }
          }
          else
          {
            if ( v43 != 2 )
            {
              v8 = lpWideCharStr;
              nNumberOfBytesToRead = a3;
              lpBuffer = lpWideCharStr;
LABEL_23:
              v14 = 0;
              v35 = v8;
              v15 = FileHandle;
              if ( (*(_BYTE *)(v40 + v4 + 40) & 0x48) != 0 )
              {
                v16 = *(_BYTE *)(v40 + v4 + 42);
                v15 = FileHandle;
                if ( v16 != 10 && v6 != 0 )
                {
                  v17 = v40;
                  v14 = 1;
                  *(_BYTE *)v8 = v16;
                  v18 = (char *)v8 + 1;
                  v19 = v6 - 1;
                  v20 = v43 == 0;
                  lpBuffer = v18;
                  nNumberOfBytesToRead = v19;
                  *((_BYTE *)&(*(&__pioinfo + v42))[1].LockSemaphore + v17 + 2) = 10;
                  v15 = FileHandle;
                  if ( !v20 )
                  {
                    v21 = *((_BYTE *)&(*(&__pioinfo + v42))[1].LockSemaphore + v40 + 3);
                    v15 = FileHandle;
                    if ( v21 != 10 && v19 != 0 )
                    {
                      v22 = v40;
                      *v18 = v21;
                      v23 = v18 + 1;
                      v24 = v19 - 1;
                      v20 = v43 == 1;
                      lpBuffer = v23;
                      v25 = (int)*(&__pioinfo + v42);
                      v14 = 2;
                      nNumberOfBytesToRead = v24;
                      *(_BYTE *)(v22 + v25 + 43) = 10;
                      v15 = FileHandle;
                      if ( v20 )
                      {
                        v26 = *((_BYTE *)&(*(&__pioinfo + v42))[1].SpinCount + v40);
                        v15 = FileHandle;
                        if ( v26 != 10 && v24 != 0 )
                        {
                          *v23 = v26;
                          nNumberOfBytesToRead = v24 - 1;
                          v27 = (int)*(&__pioinfo + v42);
                          lpBuffer = v23 + 1;
                          v14 = 3;
                          *(_BYTE *)(v40 + v27 + 44) = 10;
                        }
                      }
                    }
                  }
                }
              }
              if ( _isatty(v15) != 0
                && *((char *)&(*(&__pioinfo + v42))[1].LockSemaphore + v40) < 0
                && GetConsoleMode(hConsoleHandle, &Mode) )
              {
                if ( v43 == 2 )
                {
                  if ( !ReadConsoleW(hConsoleHandle, lpBuffer, nNumberOfBytesToRead >> 1, &NumberOfCharsRead, nullptr) )
                  {
                    LastError = GetLastError();
LABEL_39:
                    __acrt_errno_map_os_error(LastError);
                    goto LABEL_40;
                  }
                  v31 = a3;
                  v29 = v14 + 2 * NumberOfCharsRead;
                  goto LABEL_47;
                }
              }
              else
              {
                LOBYTE(v36) = 0;
              }
              if ( !ReadFile(hConsoleHandle, lpBuffer, nNumberOfBytesToRead, &NumberOfCharsRead, nullptr)
                || (v31 = a3, NumberOfCharsRead > a3) )
              {
                LastError = GetLastError();
                if ( LastError == 5 )
                {
                  *_errno() = 9;
                  *__doserrno() = 5;
                  goto LABEL_40;
                }
                if ( LastError == 109 )
                {
                  v29 = 0;
                  goto LABEL_41;
                }
                goto LABEL_39;
              }
              v29 = NumberOfCharsRead + v14;
LABEL_47:
              if ( *((char *)&(*(&__pioinfo + v42))[1].LockSemaphore + v40) < 0 )
              {
                if ( v43 == 2 )
                {
                  v33 = v29 >> 1;
                  if ( (_BYTE)v36 != 0 )
                    v32 = translate_utf16_from_console_nolock(v15, v35, v33);
                  else
                    v32 = translate_text_mode_nolock<wchar_t>(v15, v35, v33);
                }
                else
                {
                  v32 = translate_ansi_or_utf8_nolock(v15, (char *)lpBuffer, v29, lpWideCharStr, v31 >> 1);
                }
                v29 = v32;
              }
              goto LABEL_41;
            }
            if ( (a3 & 1) == 0 )
            {
              v8 = lpWideCharStr;
              nNumberOfBytesToRead = a3;
              lpBuffer = lpWideCharStr;
              v4 = (int)*(&__pioinfo + v42);
              goto LABEL_23;
            }
          }
          *__doserrno() = 0;
          *_errno() = 22;
          _invalid_parameter_noinfo();
          goto LABEL_40;
        }
      }
      *__doserrno() = 0;
      *_errno() = 22;
    }
    else
    {
      *__doserrno() = 0;
      *_errno() = 9;
    }
    _invalid_parameter_noinfo();
    return -1;
  }
  *__doserrno() = 0;
  *_errno() = 9;
  return -1;
}
