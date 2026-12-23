BOOL __cdecl sub_1014A3C0(int a1)
{
  _BYTE **v1; // eax
  _BYTE *v2; // eax
  BOOL result; // eax

  v1 = *(_BYTE ***)(a1 + 12);
  result = false;
  if ( v1 != nullptr )
  {
    v2 = *v1;
    if ( v2 != nullptr && (*v2 & 4) == 0 )
      return true;
  }
  return result;
}
