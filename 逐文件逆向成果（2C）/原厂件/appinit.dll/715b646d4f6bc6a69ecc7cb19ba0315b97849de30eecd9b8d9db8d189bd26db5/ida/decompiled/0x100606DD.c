unsigned int __cdecl sub_100606DD(int a1)
{
  unsigned int result; // eax

  result = *(_DWORD *)(a1 + 4756) > 9u ? 0x7530 : 0;
  if ( result > *(_DWORD *)(a1 + 1704) )
    return *(_DWORD *)(a1 + 1704);
  return result;
}
