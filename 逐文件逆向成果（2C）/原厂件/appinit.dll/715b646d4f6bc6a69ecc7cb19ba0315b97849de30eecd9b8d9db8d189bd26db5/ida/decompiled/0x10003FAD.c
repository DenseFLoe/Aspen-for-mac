int __cdecl sub_10003FAD(LPCSTR lpExistingFileName, char *Destination)
{
  int i; // esi
  int v3; // eax
  CHAR NewFileName[1024]; // [esp+Ch] [ebp-400h] BYREF

  memset(NewFileName, 0, sizeof(NewFileName));
  for ( i = 0; i <= 9999; ++i )
  {
    sprintf_s(NewFileName, 0x3FFu, "%s.%02d", lpExistingFileName, i);
    if ( sub_10002F76(NewFileName, 0) == -1 )
      break;
  }
  if ( i <= 9999 )
  {
    dword_103EC6FC = -1;
  }
  else
  {
    if ( dword_103EC6FC == -1 || dword_103EC6FC == 9999 )
      v3 = 0;
    else
      v3 = dword_103EC6FC + 1;
    dword_103EC6FC = v3;
    sprintf_s(NewFileName, 0x3FFu, "%s.%02ld", lpExistingFileName, v3);
  }
  strncpy(Destination, NewFileName, 0x3FFu);
  return MoveFileExA(lpExistingFileName, NewFileName, 1u) ? 0 : -2;
}
