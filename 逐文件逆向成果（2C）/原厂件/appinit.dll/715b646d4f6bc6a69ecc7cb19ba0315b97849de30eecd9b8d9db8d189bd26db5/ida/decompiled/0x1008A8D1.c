int __cdecl sub_1008A8D1(unsigned int *a1, LPCCH lpMultiByteStr, int Offset, char *a4)
{
  int v4; // ebx
  int v5; // esi
  wchar_t *v6; // eax
  FILE *v7; // edi
  size_t v8; // eax
  char Str[1040]; // [esp+10h] [ebp-C20h] BYREF
  char Buffer[1024]; // [esp+420h] [ebp-810h] BYREF
  char Path[1040]; // [esp+820h] [ebp-410h] BYREF

  v4 = sub_10055359(*a1);
  v5 = 0;
  memset(Buffer, 0, sizeof(Buffer));
  sub_100564BB(a1, lpMultiByteStr, Str, 1040);
  strlen(Str);
  sub_100566B0(a1, Str, Path);
  if ( sub_1001F1A1(Path, 0) == -1 && _mkdir(Path) == -1 )
  {
    v5 = 818;
    sub_1003063B(v4, (int)off_10408C28, 818, 2);
  }
  else
  {
    v6 = sub_10019E86(lpMultiByteStr, "rb+");
    v7 = (FILE *)v6;
    if ( v6 != nullptr )
    {
      fseek((FILE *)v6, Offset, 0);
      v8 = strlen(a4);
      sub_10088802(a1, (int)a4, Buffer, v8, 0, 0, 95);
      if ( fwrite(Buffer, 0x400u, 1u, v7) == 0 )
      {
        v5 = 810;
        sub_1003063B(v4, (int)off_10408C28, 810, 2);
      }
      fclose(v7);
    }
    else
    {
      v5 = 813;
      sub_1003063B(v4, (int)off_10408C28, 813, 2, Default);
    }
  }
  return v5;
}
