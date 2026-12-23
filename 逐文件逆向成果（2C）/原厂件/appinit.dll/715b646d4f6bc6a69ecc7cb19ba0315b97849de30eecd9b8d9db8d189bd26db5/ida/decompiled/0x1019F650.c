int __cdecl sub_1019F650(int a1, int a2, int a3, int a4)
{
  int v4; // edi
  int v5; // eax
  int v6; // eax
  int v8; // [esp-Ch] [ebp-18h]
  int v9; // [esp-Ch] [ebp-18h]
  int v10; // [esp-4h] [ebp-10h]
  int v11; // [esp-4h] [ebp-10h]
  int v12; // [esp+8h] [ebp-4h] BYREF

  v12 = sub_10141FB0(a1);
  v4 = sub_10141F70(a1);
  if ( *(_DWORD *)(v4 + 252) != 0 )
  {
    v10 = *(_DWORD *)(v4 + 252);
    v8 = sub_10141F60(a1);
    v5 = sub_10141F90(a1);
    sub_101BD0F0(a3, a2, a4, v4, v5, v8, &v12, v10);
  }
  else
  {
    v11 = *(_DWORD *)(v4 + 248);
    v9 = sub_10141F60(a1);
    v6 = sub_10141F90(a1);
    sub_101BCFD0(a3, a2, a4, v4, v6, v9, &v12, v11);
  }
  sub_10141FE0(a1, v12);
  return 1;
}
