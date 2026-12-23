void __stdcall sub_100B7930(int a1, unsigned __int16 a2)
{
  int v2; // ecx
  int v3; // eax

  v2 = 0;
  if ( a2 != 0 )
  {
    v3 = a1 + 20;
    do
    {
      *(_WORD *)(v3 - 12) = v2;
      *(_WORD *)(v3 - 2) = 100;
      *(_WORD *)v3 = 100;
      *(_DWORD *)(v3 + 12) = 300;
      *(_DWORD *)(v3 + 4) = -2147482687;
      *(_DWORD *)(v3 + 8) = -2147483527;
      *(_WORD *)(v3 - 4) = 5;
      *(_WORD *)(v3 - 14) = 0;
      *(_WORD *)(v3 - 20) = 0;
      *(_WORD *)(v3 - 6) = 0;
      *(_WORD *)(v3 - 10) = -1;
      *(_WORD *)(v3 - 18) = 0;
      *(_WORD *)(v3 - 16) = 0;
      ++v2;
      v3 += 36;
    }
    while ( (unsigned __int16)v2 < a2 );
  }
}
