int __cdecl sub_10032C76(int a1, int a2)
{
  int v2; // esi
  int i; // edi
  int result; // eax

  v2 = a1;
  for ( i = a1; v2 != 0; i = v2 )
  {
    v2 = *(_DWORD *)(v2 + 4);
    (*(void (__cdecl **)(_DWORD))(a2 + 20))(*(_DWORD *)(i + 16));
    result = (*(int (__cdecl **)(int))(a2 + 20))(i);
  }
  return result;
}
