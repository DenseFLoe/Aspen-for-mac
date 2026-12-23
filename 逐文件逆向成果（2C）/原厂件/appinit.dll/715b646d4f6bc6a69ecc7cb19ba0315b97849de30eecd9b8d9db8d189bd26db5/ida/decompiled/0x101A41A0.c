int __cdecl sub_101A41A0(int a1)
{
  int v1; // eax
  _DWORD v3[3]; // [esp+0h] [ebp-Ch] BYREF

  v1 = dword_1053E468;
  if ( dword_1053E468 == 0 )
  {
    v1 = sub_101D2E40();
    dword_1053E468 = v1;
  }
  (*(void (__cdecl **)(_DWORD *))(v1 + 8))(v3);
  v3[2] = a1;
  return (*(int (__cdecl **)(_DWORD *))(v3[0] + 16))(v3);
}
