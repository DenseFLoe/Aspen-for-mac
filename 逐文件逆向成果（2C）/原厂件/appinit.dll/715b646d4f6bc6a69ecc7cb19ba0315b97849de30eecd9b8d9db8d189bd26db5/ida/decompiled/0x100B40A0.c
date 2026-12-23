int __cdecl sub_100B40A0(int a1, int a2, CHAR *lpMultiByteStr, char *Src)
{
  int v4; // edi
  wchar_t *v5; // esi
  int *v6; // eax
  int *v7; // eax
  int *v9; // eax
  _DWORD v10[4]; // [esp+10h] [ebp-A0h] BYREF
  int v11[4]; // [esp+20h] [ebp-90h] BYREF
  _BYTE Buffer[64]; // [esp+30h] [ebp-80h] BYREF
  int v13[16]; // [esp+70h] [ebp-40h] BYREF

  v4 = 0;
  if ( a1 != 0 && lpMultiByteStr != nullptr && *lpMultiByteStr != 0 && Src != nullptr )
  {
    if ( a2 == 1 )
    {
      sub_100B3E4A(v11, 16);
      sub_100B3EB0(v10, 16);
    }
    else
    {
      sub_100B3E7D(v11, 16);
      sub_100B3EE3(v10, 16);
    }
    memmove(Buffer, Src, 0x40u);
    memmove(v13, Src + 128, 0x40u);
    sub_100B5C2C(1, (int)v11, 16, v10, 16, (int)Buffer, 64);
    ++LOBYTE(v10[0]);
    sub_100B5C2C(1, (int)v11, 16, v10, 16, (int)v13, 64);
    if ( sub_10019FAB(lpMultiByteStr, 0) == -1 )
    {
      v5 = sub_10019E86(lpMultiByteStr, "wb+");
      if ( v5 == nullptr )
      {
        v6 = _errno();
        return sub_1004DA2D(*v6, 3506);
      }
      if ( !sub_100B3A0A(lpMultiByteStr) )
      {
        v4 = 3506;
LABEL_18:
        fclose((FILE *)v5);
        return v4;
      }
    }
    else
    {
      v5 = sub_10019E86(lpMultiByteStr, "wb");
      if ( v5 == nullptr )
      {
        v7 = _errno();
        return sub_1004DA2D(*v7, 3504);
      }
    }
    if ( fwrite(Buffer, 1u, 0x40u, (FILE *)v5) != 64 || fwrite(v13, 1u, 0x40u, (FILE *)v5) != 64 )
    {
      v9 = _errno();
      v4 = sub_1004DA2D(*v9, 3504);
    }
    goto LABEL_18;
  }
  return 3501;
}
