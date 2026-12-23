int __cdecl sub_101D3220(char *FileName, _DWORD *cchWideChar, _DWORD *a3)
{
  int result; // eax
  int v4; // [esp-Ch] [ebp-40h]
  struct _stat64i32 Stat; // [esp+4h] [ebp-30h] BYREF

  memset(&Stat, 0, sizeof(Stat));
  if ( _stat64i32(FileName, &Stat) < 0 )
  {
    v4 = *_errno();
    sub_100F7360(2, 22, v4, (int)"crypto\\conf\\conf_def.c", 676);
LABEL_3:
    sub_100F6B60(1, FileName);
    return 0;
  }
  if ( (Stat.st_mode & 0xF000) != 0x4000 )
    return sub_101F47F0();
  if ( *cchWideChar != 0 )
  {
    sub_100F7360(14, 116, 111, (int)"crypto\\conf\\conf_def.c", 685);
    goto LABEL_3;
  }
  result = sub_101D30B0(FileName, cchWideChar);
  if ( result != 0 )
    *a3 = FileName;
  return result;
}
