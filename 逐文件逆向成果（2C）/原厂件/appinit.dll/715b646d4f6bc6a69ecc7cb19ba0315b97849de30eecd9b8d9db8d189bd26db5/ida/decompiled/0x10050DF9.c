_off_t __cdecl sub_10050DF9(_BYTE *a1)
{
  int v2; // eax
  _off_t st_size; // ecx
  CHAR MultiByteStr[1040]; // [esp+0h] [ebp-438h] BYREF
  struct _stat32 Stat; // [esp+410h] [ebp-28h] BYREF
  int v6; // [esp+434h] [ebp-4h] BYREF

  v6 = 1040;
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  if ( sub_1001AA9C(MultiByteStr, &v6, 28) != 0 )
    return 0;
  sub_10002A3F(MultiByteStr, a1, 1039);
  v2 = sub_1001A4F7(MultiByteStr, &Stat);
  st_size = Stat.st_size;
  if ( v2 != 0 )
    return 0;
  return st_size;
}
