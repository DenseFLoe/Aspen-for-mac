int __cdecl sub_1015EC90(int a1, int a2)
{
  int result; // eax

  if ( *(_DWORD *)(a1 + 24) != 0 )
    return sub_1015F9B0(*(_DWORD *)(a1 + 24), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 12) == (_DWORD)&unk_10382FB0);
  result = sub_1014AEB0();
  *(_DWORD *)(a1 + 24) = result;
  if ( result != 0 )
    return sub_1015F9B0(*(_DWORD *)(a1 + 24), *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 12) == (_DWORD)&unk_10382FB0);
  return result;
}
