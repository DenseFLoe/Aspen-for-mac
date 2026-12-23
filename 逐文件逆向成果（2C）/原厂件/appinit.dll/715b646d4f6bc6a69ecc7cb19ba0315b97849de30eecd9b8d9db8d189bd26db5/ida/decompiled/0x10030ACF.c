int __cdecl sub_10030ACF(_DWORD *a1, char a2, int a3)
{
  int v3; // eax
  int i; // eax
  _DWORD v6[2]; // [esp+Ch] [ebp-8h] BYREF

  v3 = a1[7];
  v6[0] = a1[5];
  v6[1] = v6[0] + 4 * v3;
  for ( i = sub_100324A4(v6); i != 0; i = sub_100324A4(v6) )
  {
    if ( *(_DWORD *)(i + 16) != 0 )
      (*(void (__cdecl **)(_DWORD))(a3 + 8))(*(_DWORD *)(i + 20));
  }
  sub_1003213B(a1);
  sub_1003213B(a1 + 5);
  sub_1003213B(a1 + 10);
  sub_1003213B(a1 + 15);
  sub_10031201(a1 + 20);
  sub_10031201(a1 + 26);
  if ( a2 != 0 )
  {
    (*(void (__cdecl **)(_DWORD))(a3 + 8))(a1[41]);
    (*(void (__cdecl **)(_DWORD))(a3 + 8))(a1[36]);
  }
  return (*(int (__cdecl **)(_DWORD *))(a3 + 8))(a1);
}
