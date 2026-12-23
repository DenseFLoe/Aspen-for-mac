_DWORD *__cdecl sub_10094EB0(int a1, int a2)
{
  int i; // esi
  _DWORD *result; // eax

  for ( i = *(_DWORD *)(a1 + 8); i != 0; i = sub_100B5EE0(i) )
  {
    result = (_DWORD *)sub_100B5ED0(i);
    if ( result == nullptr )
      break;
    if ( a2 == 0 && result[2] != 0 || *result == a2 )
      return result;
  }
  return nullptr;
}
