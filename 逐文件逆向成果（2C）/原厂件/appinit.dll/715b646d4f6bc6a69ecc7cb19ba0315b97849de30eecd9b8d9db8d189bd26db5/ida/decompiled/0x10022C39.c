void __cdecl sub_10022C39(int a1, char *Destination, int a3)
{
  int v3; // ecx
  char v5; // dl
  int v6; // et2
  char v7; // dl
  int v8; // edx
  char *v9; // edi
  char v10; // al
  char Source[400]; // [esp+4h] [ebp-124h] BYREF

  v3 = 0;
  if ( Destination != nullptr && a3 >= 1 )
  {
    do
    {
      v6 = a1 % 34;
      a1 /= 34;
      v5 = v6;
      if ( v6 >= 26 )
        v7 = v5 + 24;
      else
        v7 = v5 + 65;
      Source[v3++ + 200] = v7;
    }
    while ( a1 > 0 );
    v8 = 0;
    Source[v3 + 200] = 0;
    if ( v3 > 0 )
    {
      v9 = &Source[v3 - 1];
      do
      {
        v10 = Source[v8++ + 200];
        *v9-- = v10;
      }
      while ( v8 < v3 );
    }
    Source[v3] = 0;
    strncpy(Destination, Source, a3 - 1);
    Destination[a3 - 1] = 0;
  }
}
