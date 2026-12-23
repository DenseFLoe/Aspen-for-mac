wchar_t *__fastcall sub_180147D30(wchar_t *a1, const wchar_t *a2, size_t a3)
{
  wchar_t *v5; // rax
  bool v6; // zf
  __int64 v7; // rdx
  wchar_t v8; // cx

  if ( a3 != -1 )
    return wcsncat(a1, a2, a3);
  v5 = a1 - 1;
  do
  {
    v6 = v5[1] == 0;
    ++v5;
  }
  while ( !v6 );
  v7 = 0;
  do
  {
    v8 = a2[v7++];
    v5[v7 - 1] = v8;
  }
  while ( v8 != 0 );
  return a1;
}
