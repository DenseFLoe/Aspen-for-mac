__int64 __fastcall sub_180180930(char *lpMultiByteStr, char *lpExistingFileName, int a3)
{
  FILE *v7; // rbx
  FILE *v8; // rbp
  _DWORD v9[4]; // [rsp+30h] [rbp-458h] BYREF
  char Destination[1056]; // [rsp+40h] [rbp-448h] BYREF

  v9[0] = 0;
  if ( lpMultiByteStr == nullptr || lpExistingFileName == nullptr )
    return 4294967294LL;
  if ( strcmp(lpMultiByteStr, lpExistingFileName) == 0 )
    return 0;
  v7 = sub_1801493D0(lpExistingFileName, aA_46);
  if ( v7 == nullptr )
    return 0xFFFFFFFFLL;
  v8 = sub_1801493D0(lpMultiByteStr, aA_40);
  if ( v8 == nullptr )
  {
    fclose(v7);
    sub_180158270(2u, off_1804D5DE0, 486, aErrorCouldNotO_0, lpMultiByteStr);
    sub_180158270(4u, off_1804D5DE0, 488, 262);
    return 4294967294LL;
  }
  if ( (unsigned int)sub_180180780(lpExistingFileName, v9) != 0 )
  {
    fclose(v7);
    fclose(v8);
    return 4294967294LL;
  }
  if ( a3 == 0 )
    fprintf(v8, "# Switched Trace-Log file to %s\n", lpExistingFileName);
  fflush(v8);
  fclose(v8);
  memset(Destination, 0, 0x411u);
  strncpy(Destination, lpMultiByteStr, 0x410u);
  memset(lpMultiByteStr, 0, 0x401u);
  strncpy(lpMultiByteStr, lpExistingFileName, 0x400u);
  if ( a3 == 0 )
    fprintf(v7, "# Switched Trace-Log file from %s\n", Destination);
  dword_18054ACA0 = 0;
  dword_18054ACA4 = 0;
  fclose(v7);
  return 0;
}
