__int64 __fastcall sub_1800034F0(_DWORD *a1)
{
  int v2; // edi
  int *i; // rsi
  CHAR WindowName[1024]; // [rsp+20h] [rbp-428h] BYREF

  nullsub_1(134221825);
  v2 = 0;
  for ( i = (int *)&unk_180475340; ; ++i )
  {
    sub_180001960(&WindowName[128 * (__int64)v2], (char *)&unk_1804750C0 + 80 * v2, *i);
    if ( FindWindowA(nullptr, &WindowName[128 * (__int64)v2]) != nullptr )
      break;
    if ( ++v2 >= 8 )
      return nullsub_2(134221826);
  }
  *a1 = 1;
  return nullsub_2(134221826);
}
