void __cdecl store_number_without_lead_zeroes(int a1, wchar_t **const a2, unsigned int *const a3)
{
  wchar_t *v3; // ecx
  wchar_t *v5; // esi
  int v6; // edx
  unsigned int v7; // eax
  wchar_t *v8; // edx
  wchar_t v9; // cx

  v3 = *a2;
  if ( *a3 <= 1 )
  {
    *a2 = &v3[-*a3];
    *a3 = 0;
  }
  else
  {
    do
    {
      v5 = v3;
      v6 = a1 % 10;
      a1 /= 10;
      *v3++ = v6 + 48;
      v7 = *a3 - 1;
      *a3 = v7;
    }
    while ( a1 > 0 && v7 > 1 );
    v8 = *a2;
    *a2 = v3;
    while ( v8 < v5 )
    {
      v9 = *v5;
      *v5-- = *v8;
      *v8++ = v9;
    }
  }
}
