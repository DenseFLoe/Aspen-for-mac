__int64 __fastcall sub_180201EA0(LPCSTR lpExistingFileName, char *Destination)
{
  unsigned int v4; // esi
  int i; // ebx
  const char *v6; // r8
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-438h]
  CHAR NewFileName[1024]; // [rsp+30h] [rbp-428h] BYREF

  memset(NewFileName, 0, sizeof(NewFileName));
  v4 = 0;
  for ( i = 0; i <= 9999; ++i )
  {
    LODWORD(v9) = i;
    v6 = aS02d_7;
    if ( i >= 10 )
      v6 = aSD_20;
    snprintf(NewFileName, 0x3FFu, v6, lpExistingFileName, v9);
    if ( (unsigned int)sub_1801495C0(NewFileName, 0) == -1 )
    {
      dword_1804E4A0C = -1;
      goto LABEL_13;
    }
  }
  if ( dword_1804E4A0C == -1 || dword_1804E4A0C == 9999 )
    v7 = 0;
  else
    v7 = dword_1804E4A0C + 1;
  dword_1804E4A0C = v7;
  snprintf(NewFileName, 0x3FFu, "%s.%02d", lpExistingFileName, v7);
LABEL_13:
  strncpy(Destination, NewFileName, 0x3FFu);
  if ( !MoveFileExA(lpExistingFileName, NewFileName, 1u) )
    return (unsigned int)-2;
  return v4;
}
