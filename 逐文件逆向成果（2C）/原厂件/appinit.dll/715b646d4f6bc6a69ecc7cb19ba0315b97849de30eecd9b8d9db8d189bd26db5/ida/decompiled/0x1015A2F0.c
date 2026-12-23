size_t __cdecl sub_1015A2F0(int **a1, void **a2, int a3, int a4, int a5)
{
  size_t v5; // esi
  BOOL v6; // ebp
  int v8; // ecx
  int v9; // ebx
  int v10; // eax
  int v11; // [esp+8h] [ebp-8h]
  int v12; // [esp+Ch] [ebp-4h] BYREF

  v12 = *(_DWORD *)(a3 + 4);
  v11 = 0;
  v5 = sub_1015A170(a1, nullptr, &v12, a3);
  v6 = v12 != 16 && v12 != 17 && v12 != -3;
  if ( v5 == -1 )
    return 0;
  if ( v5 == -2 )
  {
    v8 = 2;
    v11 = 2;
    v5 = 0;
  }
  else
  {
    v8 = 0;
  }
  v9 = a4;
  if ( a4 == -1 )
    v9 = v12;
  if ( a2 == nullptr )
    goto LABEL_18;
  if ( v6 )
    sub_1015D9C0(a2, v8, v5, v9, a5);
  sub_1015A170(a1, *a2, &v12, a3);
  v10 = v11;
  if ( v11 != 0 )
  {
    sub_1015D9A0(a2);
LABEL_18:
    v10 = v11;
    goto LABEL_19;
  }
  *a2 = (char *)*a2 + v5;
LABEL_19:
  if ( v6 )
    return sub_1015D940(v10, v5, v9);
  else
    return v5;
}
