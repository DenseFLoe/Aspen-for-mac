int __cdecl sub_1018EB40(char **a1, _DWORD *a2, char *a3, void *Src, size_t Size, int a6)
{
  size_t v6; // esi
  int v7; // ebx
  char *v8; // edi
  size_t v10; // [esp+Ch] [ebp-44h] BYREF
  int v11[16]; // [esp+10h] [ebp-40h] BYREF

  v6 = Size;
  v7 = 0;
  v8 = nullptr;
  v10 = sub_10141FA0(*(_DWORD *)(Size + 24));
  if ( v10 > 0x40 )
    return 0;
  if ( sub_100F64D0(*(int **)(v6 + 20), (int)v11, &v10) > 0
    && sub_101675B0(*(void ***)(v6 + 24), nullptr, nullptr, (int)v11, nullptr, a6) != 0
    && sub_101678A0(*(_DWORD **)(v6 + 24), nullptr, (int *)&Size, a3, Src) != 0 )
  {
    v8 = (char *)sub_100F45E0(Size);
    if ( v8 != nullptr && sub_101678A0(*(_DWORD **)(v6 + 24), v8, (int *)&Size, a3, Src) != 0 )
    {
      *a1 = v8;
      *a2 = Size;
      v7 = 1;
    }
  }
  sub_10141B90(v11, v10);
  if ( v7 == 0 )
    sub_100F4610(v8);
  sub_10167490(*(void ***)(v6 + 24));
  sub_100F60F0(*(void ***)(v6 + 20));
  *(_DWORD *)(v6 + 20) = 0;
  return v7;
}
