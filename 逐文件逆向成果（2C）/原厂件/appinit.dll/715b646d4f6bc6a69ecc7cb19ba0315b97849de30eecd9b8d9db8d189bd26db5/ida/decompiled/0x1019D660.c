int __cdecl sub_1019D660(int a1, _DWORD *a2)
{
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v2 = sub_10141F70(a1);
  sub_101B5AC0(a2, v2);
  v3 = sub_10141F70(a1);
  *(_DWORD *)(v3 + 128) = a2[2];
  *(_DWORD *)(v3 + 132) = a2[3];
  v4 = sub_10141F70(a1);
  *(_DWORD *)(v4 + 136) = a2[4];
  *(_DWORD *)(v4 + 140) = a2[5];
  return 1;
}
