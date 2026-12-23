int __cdecl sub_100564BB(unsigned int *a1, const char *Src, char *Destination, int Size)
{
  const char *v4; // edi
  char *v5; // eax
  char *v6; // esi
  size_t v8; // eax
  char v9; // cl
  size_t v10; // edx
  char *v11; // ecx
  int v12; // [esp+0h] [ebp-4h]

  v12 = 0;
  if ( a1 != nullptr )
    v12 = sub_10055359(*a1);
  v4 = Src;
  if ( Src != nullptr && Destination != nullptr && Size <= 1040 && strlen(Src) < 0x410 && Src[1] == 58 )
  {
    memmove(Destination, Src, Size);
    Destination[Size - 1] = 0;
  }
  else
  {
    v5 = (char *)sub_10014645(Size);
    v6 = v5;
    if ( v5 == nullptr )
    {
      sub_1003063B(v12, (int)off_10408C28, 818, 2);
      return 818;
    }
    memset(v5, 0, Size);
    if ( *Src == 46 )
    {
      if ( Src[1] == 46 )
      {
        _getcwd(v6, Size);
        v8 = strlen(v6);
        do
          v9 = v6[v8--];
        while ( v9 != 92 );
        v10 = v8 + 1;
        if ( (int)(v8 + 1) > 0 )
        {
          v11 = Destination;
          do
          {
            *v11 = v11[v6 - Destination];
            ++v11;
            --v10;
          }
          while ( v10 != 0 );
        }
        strcat(Destination, "\\");
        strcat(Destination, Src + 3);
        free(v6);
        return 0;
      }
      v4 = Src + 2;
    }
    _getcwd(v6, Size);
    strcat(v6, "\\");
    strcpy(Destination, v4);
    strcat(v6, Destination);
    strcpy(Destination, v6);
    free(v6);
  }
  return 0;
}
