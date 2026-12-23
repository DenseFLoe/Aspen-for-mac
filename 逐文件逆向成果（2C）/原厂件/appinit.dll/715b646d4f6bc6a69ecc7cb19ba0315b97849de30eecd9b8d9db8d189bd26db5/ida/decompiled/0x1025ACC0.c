BOOL __cdecl sub_1025ACC0(wchar_t **a1, wchar_t **a2)
{
  wchar_t *v2; // esi
  wchar_t *v3; // eax
  BOOL result; // eax

  result = true;
  if ( a1 != nullptr && a2 != nullptr && *a1 != nullptr && *a2 != nullptr )
  {
    v2 = sub_1023B1D0(*a1, *a2);
    v3 = sub_1023B1D0(*a2, *a1);
    if ( v2 != nullptr || v3 != nullptr )
      return false;
  }
  return result;
}
