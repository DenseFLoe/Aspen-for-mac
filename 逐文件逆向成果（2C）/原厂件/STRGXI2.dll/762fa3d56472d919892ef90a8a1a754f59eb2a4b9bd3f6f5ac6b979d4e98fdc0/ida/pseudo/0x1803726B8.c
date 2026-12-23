__int64 __fastcall wcsncnt(const wchar_t *a1, __int64 a2)
{
  const wchar_t *v2; // rax
  __int64 v3; // r8

  v2 = a1;
  v3 = a2;
  if ( a2 == 0 )
    return a2;
  do
  {
    if ( *v2 == 0 )
      break;
    ++v2;
    --v3;
  }
  while ( v3 != 0 );
  if ( v3 != 0 && *v2 == 0 )
    return v2 - a1 + 1;
  else
    return a2;
}
