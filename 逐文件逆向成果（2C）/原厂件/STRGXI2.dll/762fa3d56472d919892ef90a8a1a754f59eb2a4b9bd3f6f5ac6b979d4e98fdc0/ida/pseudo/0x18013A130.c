void __fastcall sub_18013A130(__int64 a1)
{
  int v1; // esi
  _DWORD *v2; // rbx
  int v3; // edi

  if ( a1 != 0 )
  {
    v1 = 3;
    v2 = (_DWORD *)(a1 + 12);
    v3 = 1;
    do
    {
      if ( (unsigned int)sub_1800889C0() == 1 )
        *v2 = HIBYTE(*v2) + ((*v2 >> 8) & 0xFF00) + (((*v2 & 0xFF00) + (*v2 << 16)) << 8);
      *v2 += v3;
      if ( (unsigned int)sub_1800889C0() == 1 )
        *v2 = HIBYTE(*v2) + ((*v2 >> 8) & 0xFF00) + (((*v2 & 0xFF00) + (*v2 << 16)) << 8);
      if ( *v2 != 0 )
        v3 = 0;
      --v2;
      --v1;
    }
    while ( v1 >= 0 && v3 > 0 );
  }
}
