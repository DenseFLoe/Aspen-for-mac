int __cdecl sub_10054F08(char *Str1, void *Src, char *Str)
{
  int v3; // esi
  int v4; // ebx
  int v6; // [esp-4h] [ebp-430h]
  char Destination[1040]; // [esp+Ch] [ebp-420h] BYREF
  int v8; // [esp+41Ch] [ebp-10h] BYREF
  int v9; // [esp+420h] [ebp-Ch] BYREF
  int v10; // [esp+424h] [ebp-8h] BYREF
  int v11; // [esp+428h] [ebp-4h] BYREF

  v3 = 0;
  v6 = *(_DWORD *)Str1;
  v10 = 0;
  v8 = 0;
  v11 = 0;
  v9 = 0;
  v4 = sub_10055359(v6);
  if ( v4 == 0 )
    return 821;
  if ( sub_100564BB((int)Str1, Src, Destination, 0x410u) != 0 )
  {
    v3 = 810;
    sub_1003063B(v4, (int)off_10408C28, 810, 2, 0);
  }
  else
  {
    sub_10054961((int)Str1, &v10, &v8, &v11, &v9);
    if ( v10 == 1 )
      sub_100560CD(Str1, Destination, Str);
    if ( v8 == 1 )
      sub_1008ACD8(Str1, Destination, Str);
    if ( v11 == 1 )
      sub_1008A7E9(Str1, Destination, Str);
    if ( v9 == 1 )
      return sub_1008AC4B((int)Str1, (int)Destination, Str);
  }
  return v3;
}
