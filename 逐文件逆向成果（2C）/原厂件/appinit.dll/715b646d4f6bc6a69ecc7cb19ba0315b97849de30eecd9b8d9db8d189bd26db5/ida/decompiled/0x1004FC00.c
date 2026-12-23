int __cdecl sub_1004FC00(char *Source)
{
  FILE *v2; // eax
  CHAR NewFileName[1040]; // [esp+8h] [ebp-824h] BYREF
  CHAR ExistingFileName[1040]; // [esp+418h] [ebp-414h] BYREF
  int v5; // [esp+828h] [ebp-4h] BYREF

  memset(ExistingFileName, 0, sizeof(ExistingFileName));
  memset(NewFileName, 0, sizeof(NewFileName));
  v5 = 1040;
  if ( sub_1000F62C(ExistingFileName, 1040, 0, 0) != 0 )
  {
    sub_100149D8(2, off_10405DF0[0], 214, "Failed to get default dir path ..");
    return -2;
  }
  sub_10002A3F(ExistingFileName, Source, 1040);
  v2 = fopen(ExistingFileName, "r");
  if ( v2 == nullptr )
    return -2;
  fclose(v2);
  if ( sub_1001AA9C(NewFileName, &v5, 28) != 0 )
  {
    sub_100149D8(2, off_10405DF0[0], 226, "Failed to get new dir path ..");
    return -2;
  }
  strcat(NewFileName, Source);
  if ( !MoveFileExA(ExistingFileName, NewFileName, 1u) )
  {
    sub_100149D8(2, off_10405DF0[0], 235, "Failed to move current usage file ..");
    return -2;
  }
  return 0;
}
