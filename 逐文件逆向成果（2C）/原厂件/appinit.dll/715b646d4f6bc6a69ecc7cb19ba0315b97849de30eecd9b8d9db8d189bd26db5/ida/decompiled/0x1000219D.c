int __cdecl sub_1000219D(int a1, char *Str)
{
  signed int v4; // edi
  int v5; // ebp
  size_t v6; // ebp
  char *v7; // eax
  char *v8; // esi
  size_t v9; // eax
  FILE *v10; // eax
  int v11; // [esp+4h] [ebp-Ch] BYREF
  FILE *Stream; // [esp+8h] [ebp-8h]
  int v13; // [esp+Ch] [ebp-4h] BYREF
  char *Stra; // [esp+18h] [ebp+8h]

  v11 = 0;
  if ( Str == nullptr )
    return -939519985;
  v4 = strlen(Str);
  if ( v4 <= 0 )
    return 0;
  v5 = 512;
  if ( (unsigned int)v4 < 0x200 )
    v5 = v4;
  v6 = v5 + 1;
  Stra = &Str[-v4];
  while ( 1 )
  {
    v7 = (char *)malloc(v6);
    v8 = v7;
    if ( v7 == nullptr )
      break;
    memset(v7, 0, v6);
    v9 = strlen(Str);
    strncpy(v8, &Stra[v9], v6 - 1);
    Stra += 512;
    v4 -= 512;
    if ( dword_103E9004 == -1 )
    {
      if ( byte_104EC800[0] != 0 && sub_10003DF0(byte_104EC800, (int)&v11) == 0 && sub_100022CA(&v13) == 0 )
      {
        v10 = (FILE *)sub_10002D94(byte_104EC800, "a");
        Stream = v10;
        if ( v10 != nullptr )
        {
          sub_102B4D34(v10, "%s", v8);
          fclose(Stream);
        }
        sub_100029D7(v13);
      }
      free(v8);
    }
    else
    {
      sub_10002AA9(dword_103E9004, "%s", v8);
      free(v8);
    }
    if ( v4 <= 0 )
      return 0;
  }
  return -939519985;
}
