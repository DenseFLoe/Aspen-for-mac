int __cdecl sub_101A24C0(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v5; // eax
  int v7; // [esp-8h] [ebp-14h]
  int v8; // [esp-4h] [ebp-10h]
  int v9; // [esp+8h] [ebp-4h] BYREF

  v4 = sub_10141F70(a1);
  v9 = sub_10141FB0(a1);
  v8 = *(_DWORD *)(v4 + 280);
  v7 = sub_100F6140(a1);
  v5 = sub_10141F90(a1);
  sub_101BD610(a3, a2, a4, v4, v5, &v9, v7, v8);
  sub_10141FE0(a1, v9);
  return 1;
}
