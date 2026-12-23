int __cdecl sub_1019CCA0(int a1, int a2)
{
  _DWORD *v2; // ebx

  v2 = (_DWORD *)sub_10141F70(a1);
  v2[96] = 0;
  sub_101B5AC0(a2, v2);
  sub_101B5AC0(a2 + 8, v2 + 32);
  qmemcpy(v2 + 64, v2, 128);
  return 1;
}
