__int64 sub_1800A6E20()
{
  __int64 v0; // r8
  char *v1; // rax
  __int64 v3; // rdx
  char v4; // cl
  __int64 v6; // [rsp+0h] [rbp-878h] BYREF
  char v7[16]; // [rsp+30h] [rbp-848h] BYREF
  CHAR Buffer[1040]; // [rsp+40h] [rbp-838h] BYREF
  char Destination[1040]; // [rsp+450h] [rbp-428h] BYREF

  memset(Buffer, 0, sizeof(Buffer));
  memset(Destination, 0, sizeof(Destination));
  sub_1800A6CE0();
  strcpy(v7, "prsgrc.dll");
  sub_180032B60((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804A2C54, v7);
  v0 = -1;
  do
    ++v0;
  while ( Buffer[v0] != 0 );
  strncpy(Destination, Buffer, v0 - 4);
  v1 = (char *)&v6 + 1103;
  while ( *++v1 != 0 )
    ;
  v3 = 0;
  do
  {
    v4 = aTgz_5[v3++];
    v1[v3 - 1] = v4;
  }
  while ( v4 != 0 );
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
