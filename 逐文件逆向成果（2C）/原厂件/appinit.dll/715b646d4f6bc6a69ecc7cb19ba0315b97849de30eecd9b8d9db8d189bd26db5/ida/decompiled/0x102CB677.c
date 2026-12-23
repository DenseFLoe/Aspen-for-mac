int __cdecl configure_text_mode(
        int FileHandle,
        char a2,
        unsigned int a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        _BYTE *a9)
{
  int v9; // ebx
  int v10; // esi
  int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // ecx
  int v14; // esi
  signed int nolock; // eax
  __int64 v16; // rax
  DWORD v17; // eax
  int v18; // edx
  DWORD v20; // eax
  int v21; // edx
  DWORD v22; // eax
  int v23; // edx
  int v24; // eax
  int v25; // esi
  int v26; // eax
  int v27; // eax
  int PMode; // [esp+Ch] [ebp-4h] BYREF

  v9 = 0;
  *a9 = 0;
  if ( *((char *)&(*(&__pioinfo + (FileHandle >> 6)))[1].LockSemaphore + 56 * (FileHandle & 0x3F)) >= 0 )
    return 0;
  v10 = a8;
  if ( (a8 & 0x74000) == 0 )
  {
    PMode = 0;
    if ( _get_fmode(&PMode) != 0 )
      _invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    if ( (PMode & 0x74000) != 0 )
      v10 = PMode & 0x74000 | a8;
    else
      v10 = a8 | 0x4000;
  }
  v11 = v10 & 0x74000;
  if ( (v10 & 0x74000) == 0x4000 )
  {
    *a9 = 0;
    goto LABEL_18;
  }
  switch ( v11 )
  {
    case 65536:
    case 81920:
      if ( (v10 & 0x301) != 0x301 )
        break;
LABEL_16:
      *a9 = 2;
      break;
    case 131072:
    case 147456:
      goto LABEL_16;
    case 262144:
    case 278528:
      *a9 = 1;
      break;
    default:
      break;
  }
LABEL_18:
  if ( (v10 & 0x70000) == 0 || (a2 & 0x40) != 0 )
    return 0;
  v12 = a3 & 0xC0000000;
  v13 = 0;
  v14 = 0;
  if ( (a3 & 0xC0000000) != 0x40000000 )
  {
    if ( v12 == 0x80000000 )
      goto LABEL_29;
    if ( v12 != -1073741824 )
      return 0;
  }
  if ( a4 == 0 )
    return 0;
  if ( a4 <= 2 )
    goto LABEL_27;
  if ( a4 > 4 )
  {
    if ( a4 != 5 )
      return 0;
LABEL_27:
    v14 = 1;
LABEL_28:
    if ( v13 == 0 )
      goto LABEL_46;
LABEL_29:
    PMode = 0;
    nolock = _read_nolock(FileHandle, (LPWSTR)&PMode, 3u);
    if ( nolock > 0 )
      v14 = v14 != 1 ? v14 : 0;
    if ( nolock == -1 )
      return *_errno();
    if ( nolock != 2 )
    {
      if ( nolock != 3 )
        goto LABEL_45;
      if ( PMode == 12565487 )
      {
        *a9 = 1;
        goto LABEL_46;
      }
    }
    if ( (unsigned __int16)PMode == 65534 )
    {
      *_errno() = 22;
      return *_errno();
    }
    if ( (unsigned __int16)PMode == 65279 )
    {
      v20 = _lseeki64_nolock(FileHandle, (LARGE_INTEGER)2LL, 0);
      if ( (v21 & v20) == 0xFFFFFFFF )
        return *_errno();
      *a9 = 2;
LABEL_46:
      if ( v14 == 0 )
        return 0;
      goto LABEL_47;
    }
LABEL_45:
    v22 = _lseeki64_nolock(FileHandle, 0, 0);
    if ( (v23 & v22) == 0xFFFFFFFF )
      return *_errno();
    goto LABEL_46;
  }
  LODWORD(v16) = _lseeki64_nolock(FileHandle, 0, 2u);
  if ( v16 != 0 )
  {
    v17 = _lseeki64_nolock(FileHandle, 0, 0);
    if ( (v18 & v17) == 0xFFFFFFFF )
      return *_errno();
    v13 = a3 >> 31;
    goto LABEL_28;
  }
LABEL_47:
  v24 = (char)*a9;
  v25 = 0;
  PMode = 0;
  v26 = v24 - 1;
  if ( v26 != 0 )
  {
    if ( v26 == 1 )
    {
      PMode = 65279;
      v25 = 2;
      goto LABEL_52;
    }
  }
  else
  {
    PMode = 12565487;
    v25 = 3;
  }
  if ( v25 != 0 )
  {
LABEL_52:
    while ( 1 )
    {
      v27 = _write(FileHandle, (char *)&PMode + v9, v25 - v9);
      if ( v27 == -1 )
        break;
      v9 += v27;
      if ( v25 <= v9 )
        return 0;
    }
    return *_errno();
  }
  return 0;
}
