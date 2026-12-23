void __fastcall sub_18017FCC0(_BYTE *a1, int a2)
{
  __int64 v3; // rbx
  unsigned int v4; // eax
  int v5; // eax
  int v6; // ecx

  v3 = a2;
  v4 = j__time64_0(nullptr);
  srand(v4);
  if ( v3 > 0 )
  {
    do
    {
      v5 = rand();
      v6 = v5 % 17 + 48;
      if ( (unsigned int)(v5 % 17) > 9 && (unsigned int)(v5 % 17 - 17) > 5 )
      {
        if ( (unsigned int)(v5 % 17 - 10) > 2 )
          LOBYTE(v6) = v5 % 17 + 52;
        else
          LOBYTE(v6) = v5 % 17 + 44;
      }
      *a1++ = v6;
      --v3;
    }
    while ( v3 != 0 );
  }
}
