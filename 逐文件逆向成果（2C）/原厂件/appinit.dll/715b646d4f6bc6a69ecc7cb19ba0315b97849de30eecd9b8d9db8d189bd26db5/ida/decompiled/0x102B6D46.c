void __cdecl store_number(int a1, unsigned int a2, wchar_t **const a3, unsigned int *const a4, wchar_t a5)
{
  unsigned int *v5; // esi
  int v6; // ebx
  unsigned int v7; // ecx
  int v8; // esi
  wchar_t v9; // ax
  unsigned int v10; // [esp+0h] [ebp-10h]

  if ( a5 != 0 )
  {
    v5 = a4;
    if ( a2 >= *a4 )
    {
      *a4 = 0;
    }
    else
    {
      v6 = 0;
      v7 = a2 - 1;
      if ( a2 != 0 )
      {
        v8 = a1;
        do
        {
          v10 = v7;
          if ( v8 != 0 )
            v9 = v8 % 10 + 48;
          else
            v9 = a5;
          (*a3)[v7] = v9;
          ++v6;
          --v7;
          v8 /= 10;
        }
        while ( v10 != 0 );
        v5 = a4;
      }
      *a3 += v6;
      *v5 -= v6;
    }
  }
  else
  {
    store_number_without_lead_zeroes(a1, a3, a4);
  }
}
