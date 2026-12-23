int __usercall sub_100EB500@<eax>(int *a1@<esi>)
{
  unsigned int i; // edi
  int result; // eax

  for ( i = 0; i < a1[1]; ++i )
  {
    if ( *(_DWORD *)(*a1 + 4 * i) != 0 )
      (*(void (__cdecl **)(_DWORD))(a1[4] + 8))(*(_DWORD *)(*a1 + 4 * i));
  }
  result = *a1;
  if ( *a1 != 0 )
    return (*(int (__cdecl **)(int))(a1[4] + 8))(*a1);
  return result;
}
