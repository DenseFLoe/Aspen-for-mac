int __cdecl sub_10163C60(_DWORD *a1)
{
  _DWORD *v1; // esi
  int (__cdecl *v2)(_DWORD *, _DWORD, _DWORD **, _DWORD); // eax
  int v3; // eax

  v1 = a1;
  v2 = (int (__cdecl *)(_DWORD *, _DWORD, _DWORD **, _DWORD))a1[10];
  if ( v2 != nullptr && (v3 = v2(a1, 0, &a1, 0)) > 0 )
    return sub_1015BC80(&dword_1053E3A0, (int)sub_10163D20, v1, a1, v3, 1);
  else
    return 1;
}
