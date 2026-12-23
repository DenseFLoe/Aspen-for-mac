__int64 __fastcall sub_180201AC0(CHAR *lpExistingFileName, _DWORD *a2)
{
  int v5; // esi
  int v6; // esi
  int v7; // eax
  char v8[208]; // [rsp+40h] [rbp-918h] BYREF
  char Source[1040]; // [rsp+110h] [rbp-848h] BYREF
  char Destination[1040]; // [rsp+520h] [rbp-438h] BYREF

  if ( a2 == nullptr )
    return 4294967294LL;
  if ( lpExistingFileName == nullptr || *lpExistingFileName == 0 )
  {
    *a2 = 0;
    return 4294967294LL;
  }
  v5 = sub_180201A70(lpExistingFileName);
  if ( v5 < 0 )
    v5 = 0;
  v6 = *a2 + v5;
  if ( v6 <= dword_1804E4A08 )
    return 0;
  if ( dword_18055FB0C != 0 )
  {
    if ( dword_18055FB08 == 0 )
    {
      dword_18055FB08 = 1;
      if ( (unsigned int)sub_18019F050(v8) != 0 )
        sub_1801AADE0(4u, off_1804E4A18[0], 390, (char *)0x16);
      else
        sub_1801AADE0(
          2u,
          off_1804E4A18[0],
          385,
          "%s : File \"%s\" (%d) exceeds limit of %d, logging suspended.\n",
          aSentinelRmsDev_5,
          lpExistingFileName,
          v6,
          dword_1804E4A08);
    }
    return 4294967294LL;
  }
  strncpy(Destination, lpExistingFileName, 0x400u);
  if ( (unsigned int)sub_180201FE0(lpExistingFileName, Source) == 0 )
  {
    strncpy(lpExistingFileName, Source, 0x400u);
    if ( (unsigned int)sub_180201C70(lpExistingFileName, Destination) == 0 )
    {
      v7 = sub_180201A70(lpExistingFileName);
      *a2 = v7;
      if ( v7 < 0 )
        *a2 = 0;
      return 0;
    }
  }
  return 4294967294LL;
}
