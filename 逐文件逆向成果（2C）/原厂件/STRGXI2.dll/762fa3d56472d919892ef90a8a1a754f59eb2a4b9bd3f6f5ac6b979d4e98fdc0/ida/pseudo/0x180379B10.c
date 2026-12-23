void __fastcall _W_store_number(int a1, wchar_t **a2, unsigned __int64 *a3)
{
  wchar_t *v3; // r9
  wchar_t *v6; // rdx
  wchar_t *v7; // r9
  wchar_t v8; // cx

  v3 = *a2;
  do
  {
    if ( *a3 <= 1 )
      break;
    *v3 = a1 % 10 + 48;
    --*a3;
    ++v3;
    a1 /= 10;
  }
  while ( a1 > 0 );
  v6 = *a2;
  *a2 = v3;
  v7 = v3 - 1;
  do
  {
    v8 = *v7;
    *v7 = *v6;
    *v6++ = v8;
    --v7;
  }
  while ( v6 < v7 );
}
