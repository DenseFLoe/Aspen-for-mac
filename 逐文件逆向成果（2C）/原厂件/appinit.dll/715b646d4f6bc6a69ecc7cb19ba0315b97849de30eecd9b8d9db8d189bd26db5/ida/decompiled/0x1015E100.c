int __cdecl sub_1015E100(int a1, int a2)
{
  int result; // eax
  int v3; // eax

  result = *(_DWORD *)a1 - *(_DWORD *)a2;
  if ( *(_DWORD *)a1 == *(_DWORD *)a2 )
  {
    if ( dword_1053E1DC != nullptr && sub_10147B80((int)dword_1053E1DC) > *(_DWORD *)a1 )
    {
      v3 = sub_10147D40((int *)dword_1053E1DC, *(_DWORD *)a1);
      return (*(int (__cdecl **)(_DWORD, _DWORD))(v3 + 4))(*(_DWORD *)(a1 + 8), *(_DWORD *)(a2 + 8));
    }
    else
    {
      return _stricmp(*(const char **)(a1 + 8), *(const char **)(a2 + 8));
    }
  }
  return result;
}
