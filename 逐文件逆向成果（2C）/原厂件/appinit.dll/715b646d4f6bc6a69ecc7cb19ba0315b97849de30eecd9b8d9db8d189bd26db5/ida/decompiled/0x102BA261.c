int __cdecl _write_nolock(int FileHandle, _BYTE *a2, DWORD a3)
{
  _BYTE *v3; // edi
  int v5; // eax
  int v6; // edx
  char v7; // bl
  DWORD *v8; // eax
  unsigned int *p_LastError; // esi
  int v10; // ecx
  void *v11; // ecx
  int *v12; // esi
  DWORD LastError; // [esp+Ch] [ebp-28h] BYREF
  DWORD NumberOfBytesWritten; // [esp+10h] [ebp-24h] BYREF
  int v15; // [esp+14h] [ebp-20h]
  unsigned int v16; // [esp+18h] [ebp-1Ch]
  int v17; // [esp+1Ch] [ebp-18h]
  int v18; // [esp+20h] [ebp-14h]
  int v19; // [esp+24h] [ebp-10h]
  LPCVOID lpBuffer; // [esp+28h] [ebp-Ch]
  int v21; // [esp+2Ch] [ebp-8h]
  DWORD nNumberOfBytesToWrite; // [esp+30h] [ebp-4h]

  nNumberOfBytesToWrite = a3;
  v3 = a2;
  lpBuffer = a2;
  if ( a3 != 0 )
  {
    if ( a2 == nullptr )
    {
LABEL_3:
      *__doserrno() = 0;
      *_errno() = 22;
      _invalid_parameter_noinfo();
      return -1;
    }
    v5 = 56 * (FileHandle & 0x3F);
    v19 = FileHandle >> 6;
    v6 = (int)*(&__pioinfo + (FileHandle >> 6));
    v21 = v5;
    v7 = *(_BYTE *)(v6 + v5 + 41);
    if ( v7 == 2 || v7 == 1 )
    {
      if ( (a3 & 1) != 0 )
        goto LABEL_3;
      v5 = v21;
    }
    if ( (*(_BYTE *)(v6 + v5 + 40) & 0x20) != 0 )
      _lseeki64_nolock(FileHandle, 0, 2u);
    if ( write_requires_double_translation_nolock(FileHandle) )
    {
      if ( v7 == 0 )
      {
        v8 = write_double_translated_ansi_nolock(&LastError, FileHandle, a2, nNumberOfBytesToWrite);
        goto LABEL_15;
      }
      if ( (unsigned __int8)(v7 - 1) <= 1u )
      {
        v8 = write_double_translated_unicode_nolock(&LastError, (unsigned int)a2, nNumberOfBytesToWrite);
LABEL_15:
        p_LastError = v8;
LABEL_28:
        v16 = *p_LastError;
        v12 = (int *)(p_LastError + 1);
        v17 = *v12;
        v18 = v12[1];
        if ( v17 != 0 )
          return v17 - v18;
        if ( v16 != 0 )
        {
          if ( v16 == 5 )
          {
            *_errno() = 9;
            *__doserrno() = 5;
          }
          else
          {
            __acrt_errno_map_os_error(v16);
          }
          return -1;
        }
        v3 = lpBuffer;
      }
    }
    else
    {
      v10 = (int)*(&__pioinfo + v19);
      if ( *(char *)(v10 + v21 + 40) >= 0 )
      {
        v11 = *(void **)(v10 + v21 + 24);
        LastError = 0;
        NumberOfBytesWritten = 0;
        v15 = 0;
        if ( !WriteFile(v11, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, nullptr) )
          LastError = GetLastError();
        p_LastError = &LastError;
        goto LABEL_28;
      }
      switch ( v7 )
      {
        case 0:
          v8 = write_text_ansi_nolock(&LastError, FileHandle, (unsigned int)a2, nNumberOfBytesToWrite);
          goto LABEL_15;
        case 1:
          v8 = write_text_utf8_nolock(&LastError, FileHandle, (unsigned int)a2, nNumberOfBytesToWrite);
          goto LABEL_15;
        case 2:
          v8 = write_text_utf16le_nolock(&LastError, FileHandle, (unsigned __int16 *)a2, nNumberOfBytesToWrite);
          goto LABEL_15;
        default:
          break;
      }
    }
    if ( (*((_BYTE *)&(*(&__pioinfo + v19))[1].LockSemaphore + v21) & 0x40) == 0 || *v3 != 26 )
    {
      *_errno() = 28;
      *__doserrno() = 0;
      return -1;
    }
  }
  return 0;
}
