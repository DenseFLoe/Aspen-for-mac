char *__fastcall sub_18002D320(_BYTE *a1, const char *a2)
{
  char v2; // al
  _BYTE *v4; // rbx
  char *result; // rax

  v2 = *a1;
  v4 = a1;
  if ( *a1 == 0 )
    return nullptr;
  while ( 1 )
  {
    result = strchr(a2, v2);
    if ( result != nullptr )
      break;
    v2 = *++v4;
    if ( v2 == 0 )
      return nullptr;
  }
  return result;
}
