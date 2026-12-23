int __cdecl sub_10051340(char *Str1, void *Src, char *Source)
{
  int v3; // edi
  wchar_t *v4; // eax
  FILE *v5; // ebx
  int v6; // esi
  size_t v7; // eax
  size_t v8; // eax
  int v9; // esi
  char **v10; // eax
  int result; // eax
  int v12; // [esp-10h] [ebp-14B4h]
  int v13; // [esp-4h] [ebp-14A8h]
  int Offseta; // [esp+10h] [ebp-1494h]
  int Offset; // [esp+10h] [ebp-1494h]
  int v16; // [esp+18h] [ebp-148Ch] BYREF
  int v17; // [esp+1Ch] [ebp-1488h] BYREF
  _BYTE Buffer[52]; // [esp+20h] [ebp-1484h] BYREF
  char Destination[1040]; // [esp+54h] [ebp-1450h] BYREF
  CHAR MultiByteStr[1040]; // [esp+464h] [ebp-1040h] BYREF
  char Str[1040]; // [esp+874h] [ebp-C30h] BYREF
  char v22[1040]; // [esp+C84h] [ebp-820h] BYREF
  char Str2[1040]; // [esp+1094h] [ebp-410h] BYREF

  memset(v22, 0, sizeof(v22));
  v12 = *(_DWORD *)Str1;
  v16 = 1040;
  v3 = sub_10055359(v12);
  memset(Str2, 0, sizeof(Str2));
  memset(Destination, 0, sizeof(Destination));
  sub_100564BB((int)Str1, Src, MultiByteStr, 0x410u);
  if ( Source != nullptr )
  {
    if ( *Source == 0 )
    {
      v6 = 805;
      sub_1003063B(v3, (int)off_10408C28, 805, 2, 3);
      return v6;
    }
    strcpy(Destination, Source);
    strcat(Destination, "\\");
    sub_10088A67(MultiByteStr, Str, 0x410u, 1);
    sub_1005677A(Str);
    strcat(Destination, Str);
    strcat(Destination, ".tgz");
  }
  else
  {
    sub_10088A67(MultiByteStr, Str, 0x410u, 1);
    sub_1005677A(Str);
    sub_1001AA9C(v22, &v16, 1);
    strncpy(Destination, v22, 0x40Fu);
    sub_10002A3F(Destination, Str, 1039);
    sub_10002A3F(Destination, ".tgz", 1039);
  }
  v4 = sub_10019E86(Destination, "rb+");
  v5 = (FILE *)v4;
  if ( v4 == nullptr )
  {
    v6 = 813;
    sub_1003063B(v3, (int)off_10408C28, 813, 2, Destination);
    return v6;
  }
  fseek((FILE *)v4, 0, 2);
  Offseta = ftell(v5);
  Offset = Offseta - strlen("VIMAN_SOFTWARE");
  fseek(v5, Offset, 0);
  v7 = strlen("VIMAN_SOFTWARE");
  fread(Buffer, v7, 1u, v5);
  v8 = strlen("VIMAN_SOFTWARE");
  sub_10088546(Str1, Buffer, Str2, v8, 0, 0, 255);
  if ( strcmp("VIMAN_SOFTWARE", Str2) != 0 )
  {
    fclose(v5);
    v6 = 815;
    sub_1003063B(v3, (int)off_10408C28, 815, 2, Destination);
    return v6;
  }
  fseek(v5, Offset, 0);
  v13 = _fileno(v5);
  if ( _chsize(v13, Offset) == -1 )
  {
    _close(v13);
    v9 = *_errno();
    v10 = __sys_errlist();
    sub_1003063B(v3, (int)off_10408C28, 828, 2, Default, v10[v9]);
    fclose(v5);
    return 898;
  }
  _close(v13);
  sub_100555E0(Str1, &v17);
  if ( v17 == 1 )
    sub_100885CE((int)Str1, Destination, 255);
  sub_100564BB((int)Str1, Src, MultiByteStr, 0x410u);
  sub_1001A688(MultiByteStr);
  if ( sub_1001A01E(Destination, MultiByteStr) != 0 )
  {
    v6 = 818;
LABEL_15:
    sub_1003063B(v3, (int)off_10408C28, v6, 2);
    return v6;
  }
  sub_1000F827(MultiByteStr);
  if ( sub_10051150(Str1, MultiByteStr, 1) != 0 || (result = sub_10050F4C(Str1, MultiByteStr, Source, 0)) != 0 )
  {
    v6 = 810;
    goto LABEL_15;
  }
  return result;
}
