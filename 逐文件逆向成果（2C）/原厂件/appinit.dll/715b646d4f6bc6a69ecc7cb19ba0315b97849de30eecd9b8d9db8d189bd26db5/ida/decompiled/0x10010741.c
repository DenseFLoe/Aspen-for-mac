int __cdecl sub_10010741(char *Str, char *Source, void *Src, int a4, char *a5)
{
  int result; // eax
  size_t v6; // eax
  char *v7; // eax
  char *v8; // esi
  char *v9; // edi
  char *v10; // esi
  char *v11; // esi
  int v12; // eax
  void *v13; // edi
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  void *v18; // esi
  char v21[104]; // [esp+14h] [ebp-93E4h] BYREF
  char Buffer[256]; // [esp+7Ch] [ebp-937Ch] BYREF
  char v23[7500]; // [esp+17Ch] [ebp-927Ch] BYREF
  char v24[7499]; // [esp+1EC8h] [ebp-7530h] BYREF
  char v25; // [esp+3C13h] [ebp-57E5h]
  char Str1[7500]; // [esp+3C14h] [ebp-57E4h] BYREF
  char Destination[7500]; // [esp+5960h] [ebp-3A98h] BYREF
  char v28[7500]; // [esp+76ACh] [ebp-1D4Ch] BYREF

  if ( sub_1000DBE1() == 1038 )
    sub_100149D8(2, off_103ECE78[0], 1119, "Entered , License String: %s", Str);
  if ( Str == nullptr )
    return 11;
  v6 = strlen(Str);
  sprintf_s(Buffer, 0xFFu, "%d", v6);
  Buffer[255] = 0;
  v7 = (char *)sub_10014645(0x200u);
  v8 = v7;
  if ( Source == nullptr )
  {
    if ( v7 != nullptr )
    {
      strncpy(v7, "NULL", 0x1FFu);
      v8[511] = 0;
      goto LABEL_8;
    }
    return -939519993;
  }
  if ( v7 == nullptr )
    return -939519993;
  strncpy(v7, Source, 0x1FFu);
  v8[511] = 0;
  if ( sub_1001065B(v8) != 0 )
  {
    sub_100149D8(4, off_103ECE78[0], 1158, (const char *)0x51);
    free(v8);
    return 46;
  }
LABEL_8:
  v9 = (char *)sub_10023853("!!!", 4);
  free(v8);
  if ( v9 == nullptr )
  {
    sub_100149D8(4, off_103ECE78[0], 1177, (const char *)0x26);
    return 13;
  }
  strncpy(Destination, v9, 0x1D4Bu);
  Destination[7499] = 0;
  free(v9);
  sub_1001178A(Src, v21);
  v10 = (char *)sub_10023853("###", 9);
  if ( v10 != nullptr )
  {
    strncpy(v24, v10, 0x1D4Bu);
    v25 = 0;
    free(v10);
    v11 = (char *)sub_10023AF3(v24);
    if ( v11 == nullptr )
    {
      sub_100149D8(4, off_103ECE78[0], 1221, (const char *)0x26);
      return 13;
    }
    strncpy(v24, v11, 0x1D4Bu);
    v25 = 0;
    free(v11);
    v12 = sub_1000CA76(v24, a5);
    v13 = (void *)v12;
    if ( v12 == 0 )
    {
      v14 = sub_1000D091() - 25;
      if ( v14 == 0 )
        return 3;
      v15 = v14 - 2;
      if ( v15 == 0 )
        return 5;
      v16 = v15 - 6;
      if ( v16 != 0 )
      {
        v17 = v16 - 1;
        if ( v17 != 0 && (unsigned int)(v17 - 1) > 1 )
          return -939519992;
      }
      if ( sub_1000D091() != 34 && sub_1000D091() != 36 )
        return -939519992;
      return 14;
    }
    v18 = (void *)sub_10022DBF(v12);
    free(v13);
    if ( v18 == nullptr )
      return 25;
    if ( sub_1002334D("###", 3, (char *)v18, (char)Str1) == -1 )
    {
      free(v18);
      return 25;
    }
    free(v18);
    result = strcmp(Str1, "added");
    if ( result == 0 )
      return result;
    if ( strcmp(Str1, "followed to leader") == 0 )
      return 54;
    if ( strcmp(v28, "error") == 0 )
    {
      if ( strcmp(v23, "add failed") == 0 )
        return 19;
      if ( strcmp(v23, "clk tamper") == 0 )
        return 26;
      if ( strcmp(v23, "add failed: invalid lic string") == 0 )
        return 92;
      if ( strcmp(v23, "add failed: lic already added") == 0 )
        return 93;
      if ( strcmp(v23, "NON_REDUNDANT_SERVER") == 0 )
        return 53;
      if ( strcmp(v23, "NETWORK_SERVER") == 0 )
        return 102;
      if ( strcmp(v23, "nonet server") == 0 )
        return 165;
      if ( strcmp(v23, "license has different lock value") == 0 )
        return 150;
      if ( strcmp(v23, "license expired") == 0 )
        return -939519987;
      if ( strcmp(v23, "license not yet started ") == 0 )
        return 188;
      if ( strcmp(v23, "license already revoked") == 0 )
        return 187;
      if ( strcmp(v23, "vendorid mismatch") == 0 )
        return 23;
      if ( strcmp(v23, "Cancelled lease lic") == 0 )
        return 252;
    }
    sub_100149D8(4, off_103ECE78[0], 1394, (const char *)0x13);
    return 19;
  }
  sub_100149D8(4, off_103ECE78[0], 1205, (const char *)0x26);
  return 13;
}
