__int64 sub_1801EB7B0()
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
  sub_1801EB670();
  strcpy(v7, "prsgrc.dll");
  sub_18014A290((__int64)Buffer, 0x410u);
  sprintf(Buffer, "%s%s%s", Buffer, asc_1804DEBB0, v7);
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
    v4 = aTgz_14[v3++];
    v1[v3 - 1] = v4;
  }
  while ( v4 != 0 );
  if ( (unsigned int)sub_1801BAF00(Destination, 0) != -1
    || (unsigned int)sub_1801BAF00(Buffer, 0) != -1
    || (unsigned int)sub_1801BAF00(lpMultiByteStr, 0) == -1 && (unsigned int)sub_1801BAF00(qword_18055A748, 0) == -1 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return 0;
  }
}
