int __cdecl _chsize_nolock(int FileHandle, LARGE_INTEGER liDistanceToMove)
{
  void *v2; // esi
  int v4; // eax
  int v5; // eax
  int v6; // edi
  int v7; // eax
  int v8; // edx
  void *osfhandle; // eax
  unsigned int *v10; // esi
  LARGE_INTEGER v12; // [esp+Ch] [ebp-28h] BYREF
  int v13; // [esp+14h] [ebp-20h]
  int v14; // [esp+18h] [ebp-1Ch]
  __int64 v15; // [esp+1Ch] [ebp-18h]
  int v16; // [esp+24h] [ebp-10h]
  int v17; // [esp+2Ch] [ebp-8h]
  unsigned int v18; // [esp+30h] [ebp-4h]
  signed __int64 v19; // 0:edi.4,4:eax.4

  __crt_seek_guard::__crt_seek_guard((__crt_seek_guard *)&v12, FileHandle, liDistanceToMove.QuadPart);
  if ( (v12.HighPart & v12.LowPart) == -1 || (v14 & v13) == 0xFFFFFFFF )
    goto LABEL_25;
  v18 = HIDWORD(v15);
  LODWORD(v19) = v15;
  if ( v15 < 0 )
  {
LABEL_22:
    v7 = _lseeki64_nolock(FileHandle, liDistanceToMove, 0);
    if ( (v8 & v7) == 0xFFFFFFFF )
    {
LABEL_25:
      v6 = *_errno();
      goto LABEL_26;
    }
    osfhandle = (void *)_get_osfhandle(FileHandle);
    if ( !SetEndOfFile(osfhandle) )
    {
      *_errno() = 13;
      v10 = __doserrno();
      *v10 = GetLastError();
      goto LABEL_25;
    }
LABEL_17:
    v6 = 0;
    goto LABEL_26;
  }
  if ( v15 <= 0 )
  {
    if ( v15 >= 0 )
      goto LABEL_17;
    goto LABEL_22;
  }
  v2 = _calloc_base(0x1000u, 1u);
  if ( v2 == nullptr )
  {
    *_errno() = 12;
    goto LABEL_20;
  }
  v17 = _setmode_nolock(FileHandle, 0x8000);
  HIDWORD(v19) = HIDWORD(v15);
  while ( 1 )
  {
    if ( v19 >= 0 && (SHIDWORD(v19) > 0 || (unsigned int)v19 >= 0x1000) )
    {
LABEL_11:
      v4 = 4096;
      goto LABEL_13;
    }
    v4 = v19;
LABEL_13:
    v5 = _write_nolock(FileHandle, (int)v2, v4);
    if ( v5 == -1 )
      break;
    v19 = __PAIR64__(v18, v19) - v5;
    v18 = HIDWORD(v19);
    if ( SHIDWORD(v19) > 0 )
      goto LABEL_11;
    if ( v19 <= 0 )
    {
      _setmode_nolock(FileHandle, v17);
      _free_base(v2);
      goto LABEL_17;
    }
  }
  if ( *__doserrno() == 5 )
    *_errno() = 13;
LABEL_20:
  v6 = *_errno();
  _free_base(v2);
LABEL_26:
  _lseeki64_nolock(v16, v12, 0);
  return v6;
}
