int __cdecl sub_1001459A(char *Buffer, char *a2)
{
  int v2; // esi
  bool v3; // cc
  char v5[4]; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h]
  char v7[4]; // [esp+10h] [ebp-4h] BYREF

  v2 = 0;
  *(_DWORD *)v7 = 0;
  *(_DWORD *)v5 = 0;
  v6 = 0;
  if ( Buffer != nullptr && a2 != nullptr )
  {
    sub_1021FEA0(Buffer, (int)"%d.%d", (char)v7);
    sub_1021FEA0(a2, (int)"%d.%d", (char)v5);
    v3 = *(_DWORD *)v7 <= *(_DWORD *)v5;
    if ( *(_DWORD *)v7 == *(_DWORD *)v5 )
    {
      if ( v6 == 0 )
        return v2;
      v3 = *(_DWORD *)v7 <= *(_DWORD *)v5;
    }
    if ( !v3 || *(_DWORD *)v7 == *(_DWORD *)v5 && v6 > 0 )
      return 1;
    else
      return -1;
  }
  return 2;
}
