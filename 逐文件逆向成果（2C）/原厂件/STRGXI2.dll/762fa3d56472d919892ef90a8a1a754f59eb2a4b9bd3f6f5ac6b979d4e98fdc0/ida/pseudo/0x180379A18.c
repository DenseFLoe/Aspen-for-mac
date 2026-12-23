void __fastcall _W_store_num(int a1, int a2, wchar_t **a3, unsigned __int64 *a4, unsigned int a5)
{
  int v5; // ebx
  wchar_t *v7; // r10
  wchar_t *v8; // rdx
  wchar_t *v9; // r10
  wchar_t v10; // cx
  int v11; // edx
  int v12; // r10d
  __int64 v13; // rdi

  v5 = 0;
  if ( a5 != 0 )
  {
    v7 = *a3;
    do
    {
      if ( *a4 <= 1 )
        break;
      *v7 = a1 % 10 + 48;
      --*a4;
      ++v7;
      a1 /= 10;
    }
    while ( a1 > 0 );
    v8 = *a3;
    *a3 = v7;
    v9 = v7 - 1;
    do
    {
      v10 = *v9;
      *v9 = *v8;
      *v8++ = v10;
      --v9;
    }
    while ( v8 < v9 );
  }
  else if ( a2 >= *a4 )
  {
    *a4 = 0;
  }
  else
  {
    v11 = a2 - 1;
    v12 = v11 + 1;
    if ( a2 != 0 )
    {
      v13 = v11;
      do
      {
        ++v5;
        (*a3)[v13] = a1 % 10 + 48;
        a1 /= 10;
        --v13;
        --v12;
      }
      while ( v12 != 0 );
    }
    *a3 += v5;
    *a4 -= v5;
  }
}
