__int64 __fastcall sub_180180780(CHAR *lpExistingFileName, _DWORD *a2)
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
  v5 = sub_180180730(lpExistingFileName);
  if ( v5 < 0 )
    v5 = 0;
  v6 = *a2 + v5;
  if ( v6 <= dword_1804D5DC8 )
    return 0;
  if ( dword_18054ACA4 != 0 )
  {
    if ( dword_18054ACA0 == 0 )
    {
      dword_18054ACA0 = 1;
      if ( (unsigned int)sub_180166140(v8, 200) != 0 )
        sub_180158270(4u, off_1804D5DD8[0], 390);
      else
        sub_180158270(
          2u,
          off_1804D5DD8[0],
          385,
          aSFileSDExceeds_1,
          aSentinelRmsDev_3,
          lpExistingFileName,
          v6,
          dword_1804D5DC8);
    }
    return 4294967294LL;
  }
  strncpy(Destination, lpExistingFileName, 0x400u);
  if ( (unsigned int)sub_180180CA0(lpExistingFileName, Source) == 0 )
  {
    strncpy(lpExistingFileName, Source, 0x400u);
    if ( (unsigned int)sub_180180930(lpExistingFileName, Destination) == 0 )
    {
      v7 = sub_180180730(lpExistingFileName);
      *a2 = v7;
      if ( v7 < 0 )
        *a2 = 0;
      return 0;
    }
  }
  return 4294967294LL;
}
