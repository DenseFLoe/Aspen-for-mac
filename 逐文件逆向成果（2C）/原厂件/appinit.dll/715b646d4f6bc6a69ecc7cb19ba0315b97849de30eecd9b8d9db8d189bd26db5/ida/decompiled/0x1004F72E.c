int __cdecl sub_1004F72E(_BYTE *a1)
{
  int v1; // ebx
  FILE *v3; // esi
  char FileName[1040]; // [esp+8h] [ebp-410h] BYREF

  v1 = 0;
  memset(FileName, 0, sizeof(FileName));
  if ( sub_1000F62C(FileName, 1040, 0, 0) != 0 )
  {
    sub_100149D8(4, off_10405DF4, 319, (const char *)0x144);
    return 0;
  }
  else
  {
    sub_10002A3F(FileName, a1, 1040);
    v3 = fopen(FileName, "r");
    if ( v3 != nullptr )
    {
      v1 = 1;
      sub_100149D8(2, off_10405DF4, 326, "Usage file already exists..");
      fclose(v3);
    }
    return v1;
  }
}
