wchar_t *__cdecl wcstok(wchar_t *String, const wchar_t *Delimiter, wchar_t **Context)
{
  wchar_t *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r8
  const wchar_t *v7; // rax
  wchar_t v8; // dx
  wchar_t *result; // rax
  const wchar_t *v10; // rcx
  wchar_t v11; // dx

  v4 = String;
  v5 = getptd(String, Delimiter, Context);
  v6 = v5;
  if ( v4 == nullptr )
    v4 = *(wchar_t **)(v5 + 40);
  while ( *v4 != 0 )
  {
    v7 = Delimiter;
    if ( *Delimiter != 0 )
    {
      v8 = *Delimiter;
      do
      {
        if ( v8 == *v4 )
          break;
        v8 = *++v7;
      }
      while ( *v7 != 0 );
    }
    if ( *v7 == 0 )
      break;
    ++v4;
  }
  result = v4;
  while ( *v4 != 0 )
  {
    v10 = Delimiter;
    if ( *Delimiter != 0 )
    {
      v11 = *Delimiter;
      do
      {
        if ( v11 == *v4 )
          break;
        v11 = *++v10;
      }
      while ( *v10 != 0 );
    }
    if ( *v10 != 0 )
    {
      *v4++ = 0;
      break;
    }
    ++v4;
  }
  *(_QWORD *)(v6 + 40) = v4;
  if ( result == v4 )
    return nullptr;
  return result;
}
