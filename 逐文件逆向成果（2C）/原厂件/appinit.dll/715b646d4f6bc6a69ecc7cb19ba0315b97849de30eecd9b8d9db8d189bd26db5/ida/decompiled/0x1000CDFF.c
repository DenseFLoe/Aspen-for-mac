_BYTE *sub_1000CDFF()
{
  _BYTE *v0; // ebx
  size_t v1; // ebp
  char *v2; // edi
  FILE *v3; // esi
  size_t v4; // eax
  int v5; // esi
  _BYTE *v6; // eax
  char Str[512]; // [esp+10h] [ebp-610h] BYREF
  CHAR MultiByteStr[1040]; // [esp+210h] [ebp-410h] BYREF

  v0 = nullptr;
  memset(Str, 0, sizeof(Str));
  memset(MultiByteStr, 0, sizeof(MultiByteStr));
  v1 = 0;
  v2 = (char *)sub_10013860("LSHOST");
  sub_1000F262(MultiByteStr, 0x410u);
  sub_10002A3F(MultiByteStr, "LSHOST", 1040);
  v3 = (FILE *)sub_10019E86(MultiByteStr, "r");
  if ( v3 != nullptr
    || (sub_1000F262(MultiByteStr, 0x410u),
        sub_10002A3F(MultiByteStr, "lshost", 1040),
        (v3 = (FILE *)sub_10019E86(MultiByteStr, "r")) != nullptr)
    || (sub_1000F262(MultiByteStr, 0x410u),
        sub_10002A3F(MultiByteStr, "LShostname", 1040),
        (v3 = (FILE *)sub_10019E86(MultiByteStr, "r")) != nullptr) )
  {
    if ( fgets(Str, 512, v3) != nullptr )
      sub_100154B2(Str);
    fclose(v3);
  }
  if ( v2 != nullptr )
    v1 = strlen(v2);
  if ( Str[0] != 0 )
    v4 = strlen(Str);
  else
    v4 = 0;
  if ( v4 + v1 != 0 )
  {
    v5 = v4 + v1 + 2;
    v6 = (_BYTE *)sub_10014759(v5, 1u);
    v0 = v6;
    if ( v6 != nullptr )
    {
      if ( v2 != nullptr && *v2 != 0 )
        sub_100029F6(v6, v2, v5);
      if ( Str[0] != 0 )
      {
        if ( *v0 != 0 )
          sub_10002A3F(v0, "~", v5);
        sub_10002A3F(v0, Str, v5);
      }
    }
  }
  if ( v2 != nullptr )
    free(v2);
  return v0;
}
