int __cdecl sub_100516F2(_DWORD *a1, void *Src, int a3, int a4)
{
  int v4; // edi
  int v5; // esi
  wchar_t *v7; // esi
  CHAR *v8; // eax
  wchar_t *v9; // ebp
  int v10; // eax
  CHAR *v11; // eax
  wchar_t *v12; // ebp
  size_t v13; // eax
  size_t v14; // eax
  int v15; // [esp-4h] [ebp-1C88h]
  int v16; // [esp+10h] [ebp-1C74h] BYREF
  CHAR Str[1040]; // [esp+14h] [ebp-1C70h] BYREF
  CHAR MultiByteStr[1040]; // [esp+424h] [ebp-1860h] BYREF
  char Source[1040]; // [esp+834h] [ebp-1450h] BYREF
  char Path[1040]; // [esp+C44h] [ebp-1040h] BYREF
  char Destination[1040]; // [esp+1054h] [ebp-C30h] BYREF
  char Buffer[1040]; // [esp+1464h] [ebp-820h] BYREF
  char Dest[1040]; // [esp+1874h] [ebp-410h] BYREF

  v4 = sub_10055359(*a1);
  sub_100564BB((int)a1, Src, Source, 0x410u);
  strcpy(Destination, Source);
  sub_10088A67(Destination, Dest, 0x410u, 1);
  if ( *(_BYTE *)(a3 + 14612) == 0 )
  {
    v15 = 3;
    v5 = 805;
LABEL_3:
    sub_1003063B(v4, (int)off_10408C28, v5, 2, v15);
    return v5;
  }
  sub_100555E0(a1, &v16);
  v7 = sub_10019E86(Source, "rb");
  if ( v7 == nullptr )
  {
LABEL_6:
    v5 = 813;
    sub_1003063B(v4, (int)off_10408C28, 813, 2, Source);
    return v5;
  }
  sub_100566B0((int)a1, Source, MultiByteStr);
  strcat(MultiByteStr, "\\");
  strcat(MultiByteStr, "t0000001.tmp");
  sub_100564BB((int)a1, (void *)(a3 + 14612), Str, 0x410u);
  if ( a4 != 0 )
    v8 = Str;
  else
    v8 = MultiByteStr;
  v9 = sub_10019E86(v8, "wb");
  if ( v9 == nullptr )
  {
    fclose((FILE *)v7);
LABEL_11:
    v5 = 818;
    goto LABEL_3;
  }
  do
  {
    v10 = getc((FILE *)v7);
    if ( v10 == -1 )
      break;
    putc(v10, (FILE *)v9);
  }
  while ( feof((FILE *)v7) == 0 );
  fclose((FILE *)v7);
  fclose((FILE *)v9);
  if ( a4 != 0 )
  {
    if ( v16 != 0 )
      sub_10088238((int)a1, Str, 255, a4);
    v11 = Str;
  }
  else
  {
    if ( v16 != 0 )
      sub_10088238((int)a1, MultiByteStr, 255, 0);
    v11 = MultiByteStr;
  }
  v12 = sub_10019E86(v11, "ab");
  if ( v12 == nullptr )
    goto LABEL_6;
  v13 = strlen("VIMAN_SOFTWARE");
  if ( sub_10088802(a1, "VIMAN_SOFTWARE", Buffer, v13, 0, 0, 255) != 0 )
  {
    v5 = 810;
    sub_1003063B(v4, (int)off_10408C28, 810, 2);
    return v5;
  }
  v14 = strlen("VIMAN_SOFTWARE");
  fwrite(Buffer, v14, 1u, (FILE *)v12);
  fclose((FILE *)v12);
  sub_100566B0((int)a1, Str, Path);
  if ( a4 == 0 )
  {
    if ( sub_1001F1A1(Path, 0) == -1 && _mkdir(Path) == -1 )
    {
      v5 = 818;
      sub_1003063B(v4, (int)off_10408C28, 818, 2);
      sub_1001A688(MultiByteStr);
      return v5;
    }
    if ( sub_1001F1A1(Str, 0) != -1 )
      sub_1001A688(Str);
    if ( sub_1001A01E(MultiByteStr, Str) != 0 )
    {
      sub_1001A688(MultiByteStr);
      goto LABEL_11;
    }
  }
  if ( sub_1001F1A1(Str, 0) != -1 )
    sub_1000F827(Str);
  return 0;
}
