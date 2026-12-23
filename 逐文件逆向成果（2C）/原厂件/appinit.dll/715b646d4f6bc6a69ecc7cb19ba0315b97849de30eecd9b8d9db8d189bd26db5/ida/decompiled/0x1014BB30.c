int __cdecl sub_1014BB30(int a1)
{
  int v1; // esi
  int (__cdecl *v2)(int, _DWORD, int *, _DWORD); // eax
  int v3; // eax

  v1 = a1;
  v2 = *(int (__cdecl **)(int, _DWORD, int *, _DWORD))(a1 + 36);
  if ( v2 != nullptr && (v3 = v2(a1, 0, &a1, 0)) > 0 )
    return sub_1015BC80(&unk_1053E094, sub_1014BBF0, v1, a1, v3, 1);
  else
    return 1;
}
