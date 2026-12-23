__int64 __fastcall sub_180003970(_DWORD *a1, const void *a2)
{
  int v3; // ebx
  unsigned int v4; // r12d
  __int64 v5; // r8
  __int64 v6; // r9
  int *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  CHAR FileName[704]; // [rsp+40h] [rbp-2F8h] BYREF

  memset(FileName, 0, 256);
  v3 = 0;
  v4 = 0;
  if ( a2 != nullptr )
  {
    sub_180001960(FileName, a2, 255);
    if ( strlen(FileName) != 0 && strstr(FileName, "\\\\.\\") != nullptr )
    {
      if ( CreateFileA(FileName, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr) != (HANDLE)-1LL )
        *a1 = 1;
    }
    else
    {
      v4 = sub_180002B60((__int64)FileName, (__int64)a1, v5, v6);
    }
  }
  nullsub_1(134221825);
  if ( *a1 != 1 )
  {
    v7 = (int *)&unk_180475040;
    do
    {
      sub_180001960(&FileName[64 * (__int64)v3 + 256], (char *)&unk_180474F60 + 32 * v3, *v7);
      v4 = sub_180002B60((__int64)&FileName[64 * (__int64)v3 + 256], (__int64)a1, v8, v9);
      if ( *a1 != 0 )
        break;
      ++v3;
      ++v7;
    }
    while ( v3 < 7 );
  }
  nullsub_2(134221826);
  return v4;
}
