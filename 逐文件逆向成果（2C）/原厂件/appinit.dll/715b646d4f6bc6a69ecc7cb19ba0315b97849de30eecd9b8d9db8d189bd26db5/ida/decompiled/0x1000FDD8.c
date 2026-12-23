int __cdecl sub_1000FDD8(int a1, int a2, char *Destination, size_t Size)
{
  int v4; // edi
  int v5; // eax
  int v6; // ebx
  const char *v7; // ebp
  size_t v8; // esi
  char Source[1024]; // [esp+8h] [ebp-400h] BYREF

  v4 = 0;
  memset(Destination, 0, Size);
  v5 = a2;
  v6 = 0;
  if ( a2 > 0 )
  {
    v7 = (const char *)(a1 + 64);
    do
    {
      if ( *((_DWORD *)v7 + 1) == 3 )
      {
        v4 = -939519985;
      }
      else
      {
        sub_1020DAB0(Source, "%s:%d", v7 - 64, *(_DWORD *)v7);
        v8 = strlen(Destination);
        if ( (int)(strlen(Source) + v8) < (int)(Size - 1) )
        {
          strcat(Destination, Source);
          if ( v6 < a2 - 1 )
            strcat(Destination, "^");
        }
        v5 = a2;
      }
      ++v6;
      v7 += 72;
    }
    while ( v6 < v5 );
  }
  return v4;
}
