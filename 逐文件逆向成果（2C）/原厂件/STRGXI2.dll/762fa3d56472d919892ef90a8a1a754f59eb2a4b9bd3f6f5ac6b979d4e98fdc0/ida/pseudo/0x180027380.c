wchar_t *__fastcall sub_180027380(wchar_t *a1, __int64 a2, const wchar_t *a3, size_t a4)
{
  const wchar_t *v4; // rax
  signed __int64 v5; // r8
  wchar_t v6; // dx

  v4 = a3;
  if ( a4 != -1 )
    return wcsncpy(a1, a3, a4);
  v5 = (char *)a1 - (char *)a3;
  do
  {
    v6 = *v4++;
    *(const wchar_t *)((char *)v4 + v5 - 2) = v6;
  }
  while ( v6 != 0 );
  return a1;
}
