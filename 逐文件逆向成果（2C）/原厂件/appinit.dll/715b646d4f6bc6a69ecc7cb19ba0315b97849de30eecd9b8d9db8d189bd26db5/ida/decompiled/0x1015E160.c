int __cdecl sub_1015E160(int a1)
{
  int (__cdecl **v1)(_DWORD); // eax

  if ( dword_1053E1DC == nullptr || sub_10147B80((int)dword_1053E1DC) <= *(_DWORD *)a1 )
    return sub_10154BF0(*(char **)(a1 + 8)) ^ *(_DWORD *)a1;
  v1 = (int (__cdecl **)(_DWORD))sub_10147D40((int *)dword_1053E1DC, *(_DWORD *)a1);
  return (*v1)(*(_DWORD *)(a1 + 8)) ^ *(_DWORD *)a1;
}
