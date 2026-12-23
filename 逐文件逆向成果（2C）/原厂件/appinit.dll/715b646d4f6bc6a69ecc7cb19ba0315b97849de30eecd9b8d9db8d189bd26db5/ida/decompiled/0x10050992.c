int __cdecl sub_10050992(char *Source, char *a2)
{
  char *v2; // ebx
  int i; // edi
  signed int v5; // [esp+10h] [ebp-1044h] BYREF
  CHAR ExistingFileName[1040]; // [esp+14h] [ebp-1040h] BYREF
  CHAR NewFileName[1040]; // [esp+424h] [ebp-C30h] BYREF
  char Buffer[1040]; // [esp+834h] [ebp-820h] BYREF
  char Destination[1040]; // [esp+C44h] [ebp-410h] BYREF

  v5 = 1040;
  if ( Source == nullptr )
    return -2;
  if ( *Source == 0 )
    return -2;
  memset(Buffer, 0, sizeof(Buffer));
  memset(Destination, 0, sizeof(Destination));
  memset(ExistingFileName, 0, sizeof(ExistingFileName));
  memset(NewFileName, 0, sizeof(NewFileName));
  if ( sub_1001AA9C(ExistingFileName, &v5, 28) != 0 )
    return -2;
  strcpy(Destination, Source);
  v2 = strtok(Destination, ".");
  if ( v2 == nullptr )
    return -2;
  for ( i = 0; i <= 9999; ++i )
  {
    sprintf_s(Buffer, 0x40Fu, "%s_%02d.%s", v2, i, "udb");
    strcpy(NewFileName, ExistingFileName);
    strcat(NewFileName, Buffer);
    if ( sub_10019FAB(NewFileName, 0) == -1 )
      break;
  }
  strncpy(a2, Buffer, 0x3FFu);
  strcat(ExistingFileName, Source);
  return MoveFileExA(ExistingFileName, NewFileName, 1u) ? 0 : -2;
}
