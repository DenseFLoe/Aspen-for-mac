int __cdecl sub_101A41E0(int a1, int a2)
{
  int v2; // eax
  _BYTE v4[8]; // [esp+4h] [ebp-Ch] BYREF
  int v5; // [esp+Ch] [ebp-4h]

  if ( a1 == 0 )
    return 0;
  v2 = dword_1053E468;
  if ( dword_1053E468 == 0 )
  {
    v2 = sub_101D2E40();
    dword_1053E468 = v2;
  }
  (*(void (__cdecl **)(_BYTE *))(v2 + 8))(v4);
  v5 = a1;
  if ( a2 == 0 )
  {
    sub_100F7360(14, 108, 107, (int)"crypto\\conf\\conf_lib.c", 250);
    return 0;
  }
  return sub_101D39A0(v4, a2);
}
