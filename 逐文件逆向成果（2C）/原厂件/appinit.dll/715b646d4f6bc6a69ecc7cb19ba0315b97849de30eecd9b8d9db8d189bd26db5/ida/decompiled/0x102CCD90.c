int __cdecl sub_102CCD90(int a1, _DWORD *a2, _BYTE *a3, int a4, int a5, int a6)
{
  int v6; // eax
  int v8; // [esp+0h] [ebp-1Ch]

  *(_DWORD *)((char *)a2 + 25) = a6;
  *(_DWORD *)((char *)a2 + 29) = a4;
  *(_DWORD *)((char *)a2 + 33) = a5;
  v6 = 65538;
  if ( a1 != 0 )
    v6 = 2;
  *a2 = sub_102CCE20;
  a2[1] = v6;
  *a3 = 0;
  *((_BYTE *)a2 + 24) = 0;
  return sub_102CCE20(a2, v8);
}
