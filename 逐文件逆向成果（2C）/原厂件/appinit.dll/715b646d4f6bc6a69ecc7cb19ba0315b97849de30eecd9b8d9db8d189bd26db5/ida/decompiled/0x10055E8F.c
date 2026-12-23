int __cdecl sub_10055E8F(char *Str1, void *Src, void *a3, char *Str)
{
  int v4; // edi
  int v6; // esi
  wchar_t *v7; // eax
  FILE *v8; // ebx
  size_t v9; // eax
  unsigned int v10; // [esp-10h] [ebp-4974h]
  int v11; // [esp+Ch] [ebp-4958h] BYREF
  int v12[2]; // [esp+10h] [ebp-4954h] BYREF
  int v13; // [esp+18h] [ebp-494Ch] BYREF
  CHAR MultiByteStr[1040]; // [esp+1Ch] [ebp-4948h] BYREF
  char Path[1040]; // [esp+42Ch] [ebp-4538h] BYREF
  _BYTE Buffer[1024]; // [esp+83Ch] [ebp-4128h] BYREF
  _DWORD v17[3914]; // [esp+C3Ch] [ebp-3D28h] BYREF

  memset(Path, 0, sizeof(Path));
  v10 = *(_DWORD *)Str1;
  v11 = 0;
  v13 = 0;
  *(_QWORD *)v12 = 0;
  v4 = sub_10055359(v10);
  sub_10052C9D(v17);
  memset(Buffer, 0, sizeof(Buffer));
  if ( sub_100564BB((int)Str1, Src, MultiByteStr, 0x410u) != 0 )
  {
    sub_1003063B(v4, (int)off_10408C28, 810, 2);
    return 810;
  }
  if ( sub_100559BF(Str1, MultiByteStr, a3, &v11, &v13, (char *)v17) != 0 )
    sub_1003063B(v4, (int)off_10408C28, 803, 1);
  if ( sub_1001F1A1(MultiByteStr, 0) == -1 )
  {
    sub_100566B0((int)Str1, MultiByteStr, Path);
    if ( sub_1001F1A1(Path, 0) == -1 && _mkdir(Path) == -1 )
    {
      v6 = 818;
      sub_1003063B(v4, (int)off_10408C28, 818, 2);
      return v6;
    }
    v7 = sub_10019E86(MultiByteStr, "w");
  }
  else
  {
    sub_100561C0((int)Str1, MultiByteStr, (int)v12);
    v7 = sub_10019E86(MultiByteStr, "rb+");
  }
  v8 = (FILE *)v7;
  if ( v7 == nullptr )
  {
    v6 = 813;
    sub_1003063B(v4, (int)off_10408C28, 813, 2, MultiByteStr);
    return v6;
  }
  fseek((FILE *)v7, v11 << 10, 0);
  v9 = strlen(Str);
  sub_10088802(Str1, Str, Buffer, v9, 0, 0, 95);
  fwrite(Buffer, 0x400u, 1u, v8);
  fclose(v8);
  if ( sub_1001F1A1(MultiByteStr, 0) != -1 )
    sub_1000F827(MultiByteStr);
  sub_10056323((int)Str1, MultiByteStr, v12[0], v12[1]);
  return 0;
}
