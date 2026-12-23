__int64 __fastcall sub_18012D200(LPCSTR lpExistingFileName, char *Destination)
{
  unsigned int v4; // esi
  int i; // ebx
  int v6; // eax
  CHAR NewFileName[1024]; // [rsp+30h] [rbp-428h] BYREF

  memset(NewFileName, 0, sizeof(NewFileName));
  v4 = 0;
  for ( i = 0; i <= 9999; ++i )
  {
    snprintf(NewFileName, 0x3FFu, "%s.%02d", lpExistingFileName, i);
    if ( (unsigned int)sub_180031E90(NewFileName, 0) == -1 )
    {
      dword_1804B00DC = -1;
      goto LABEL_11;
    }
  }
  if ( dword_1804B00DC == -1 || dword_1804B00DC == 9999 )
    v6 = 0;
  else
    v6 = dword_1804B00DC + 1;
  dword_1804B00DC = v6;
  snprintf(NewFileName, 0x3FFu, "%s.%02d", lpExistingFileName, v6);
LABEL_11:
  strncpy(Destination, NewFileName, 0x3FFu);
  if ( !MoveFileExA(lpExistingFileName, NewFileName, 1u) )
    return (unsigned int)-2;
  return v4;
}
