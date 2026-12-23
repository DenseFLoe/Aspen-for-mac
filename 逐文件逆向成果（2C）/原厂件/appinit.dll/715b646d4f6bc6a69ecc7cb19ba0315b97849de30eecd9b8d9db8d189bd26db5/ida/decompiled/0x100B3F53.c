int __cdecl sub_100B3F53(void *a1, int a2, _BYTE *a3, int a4)
{
  int v4; // edi
  const CHAR *v5; // ecx
  wchar_t *v6; // eax
  FILE *v7; // ebp
  void *v8; // ebx
  int *v10; // eax
  int Src[4]; // [esp+10h] [ebp-20h] BYREF
  int v12[4]; // [esp+20h] [ebp-10h] BYREF
  void *v13; // [esp+34h] [ebp+4h]

  if ( a1 == nullptr || a3 == nullptr || *a3 == 0 || a4 == 0 )
    return 3501;
  v4 = 0;
  if ( a2 == 1 )
  {
    sub_100B3E4A(v12, 16);
    sub_100B3EB0(Src, 16);
  }
  else
  {
    v4 = 1;
    sub_100B3E7D(v12, 16);
    sub_100B3EE3(Src, 16);
  }
  v6 = sub_10019E86(v5, "rb");
  v7 = (FILE *)v6;
  if ( v6 != nullptr )
  {
    v13 = (void *)(a4 + (v4 << 6));
    if ( fread(v13, 1u, 0x40u, (FILE *)v6) == 64 )
    {
      sub_100B5C2C(1, (int)v12, 16, Src, 16, (int)v13, 64);
      v8 = (void *)(((v4 + 2) << 6) + a4);
      if ( fread(v8, 1u, 0x40u, v7) == 64 )
      {
        ++*((_BYTE *)Src + v4);
        sub_100B5C2C(1, (int)v12, 16, Src, 16, (int)v8, 64);
      }
      else
      {
        memset(v8, 0, 0x40u);
      }
    }
    else
    {
      memset(v13, 0, 0x40u);
      memset((void *)(a4 + ((v4 + 2) << 6)), 0, 0x40u);
    }
    fclose(v7);
    return 0;
  }
  else
  {
    v10 = _errno();
    return sub_1004DA2D(*v10, 3506);
  }
}
