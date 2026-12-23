int __cdecl sub_100565E8(unsigned int *a1, const char *Src, char *Destination)
{
  int v3; // ebx
  int v4; // edi
  int v5; // ebp
  int v6; // esi
  signed int v8; // eax
  int v9; // ecx
  char Source[1040]; // [esp+14h] [ebp-410h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = sub_10055359(*a1);
  v6 = sub_100564BB(a1, Src, Source, 1040);
  if ( v6 != 0 )
  {
    sub_1003063B(v5, (int)off_10408C28, 810, 2);
    return v6;
  }
  else
  {
    v8 = strlen(Source);
    v9 = v8 - 1;
    if ( v8 - 1 < 0 )
    {
LABEL_12:
      strcpy(Destination, Source);
    }
    else
    {
      do
      {
        if ( Source[v9] == 92 )
        {
          if ( v4 == 1 )
            goto LABEL_9;
          ++v4;
        }
        --v9;
      }
      while ( v9 >= 0 );
      if ( v4 != 1 )
        goto LABEL_12;
LABEL_9:
      if ( v9 < v8 )
      {
        v3 = v8 - v9;
        memmove(Destination, &Source[v9], v8 - v9);
      }
      Destination[v3] = 0;
    }
    return 0;
  }
}
