int __cdecl sub_1019CCF0(int a1, int a2)
{
  int v2; // edi

  v2 = sub_10141F70(a1);
  *(_DWORD *)(v2 + 384) = 0;
  sub_101B5AC0(a2, v2);
  sub_101B5AC0(a2 + 8, v2 + 128);
  sub_101B5AC0(a2 + 16, v2 + 256);
  return 1;
}
