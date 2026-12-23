__int64 sub_1800A5DD0()
{
  __int64 v1; // r8
  char *v2; // rcx
  __int64 v4; // rdx
  char v5; // al
  int v6; // [rsp+20h] [rbp-E0h] BYREF
  char v7[24]; // [rsp+28h] [rbp-D8h] BYREF
  CHAR Buffer[1040]; // [rsp+40h] [rbp-C0h] BYREF
  char Destination[1040]; // [rsp+450h] [rbp+350h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(Destination, 0, sizeof(Destination));
  if ( (unsigned int)sub_1800A5AE0() != 0 )
    return 18;
  v6 = 1040;
  strcpy(v7, "prsgrc.dll");
  if ( (unsigned int)sub_18001C430() != 1
    && (unsigned int)sub_18001C430() != 2
    && (unsigned int)sub_18002FFB0(Buffer, &v6, 1) != 0 )
  {
    return 18;
  }
  sprintf(Buffer, "%s%s", Buffer, v7);
  v1 = -1;
  do
    ++v1;
  while ( Buffer[v1] != 0 );
  strncpy(Destination, Buffer, v1 - 4);
  v2 = &Buffer[1039];
  while ( *++v2 != 0 )
    ;
  v4 = 0;
  do
  {
    v5 = aTgz_3[v4++];
    v2[v4 - 1] = v5;
  }
  while ( v5 != 0 );
  if ( (unsigned int)sub_18004A9F0(Destination, 0) != -1
    || (unsigned int)sub_18004A9F0(Buffer, 0) != -1
    || (unsigned int)sub_18004A9F0(qword_180526B80, 0) == -1 && (unsigned int)sub_18004A9F0(qword_180526B88, 0) == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 0;
  }
}
