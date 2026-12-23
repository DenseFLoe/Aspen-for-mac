int __cdecl sub_1015E330(int a1, int a2)
{
  int result; // eax

  result = *(_DWORD *)(*(_DWORD *)a1 + 4) - *(_DWORD *)(*(_DWORD *)a2 + 4);
  if ( result == 0 )
    return *(_DWORD *)(*(_DWORD *)a1 + 8) - *(_DWORD *)(*(_DWORD *)a2 + 8);
  return result;
}
