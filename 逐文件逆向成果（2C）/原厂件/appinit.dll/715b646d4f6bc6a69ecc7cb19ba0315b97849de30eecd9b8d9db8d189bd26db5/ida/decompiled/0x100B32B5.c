int __cdecl sub_100B32B5(int a1, int a2, int a3, void *Src, size_t Size, void *a6, int a7, int a8)
{
  int v9; // ebp
  const void *v10; // edi
  size_t v11; // esi
  int v12; // eax
  char *v13; // eax
  char *v14; // ebx
  int v15; // esi
  int v16; // [esp+0h] [ebp-4h]

  if ( a6 == nullptr )
    return 3501;
  v9 = a7;
  if ( a7 == 0 || a8 == 0 )
  {
    v9 = 0;
    a8 = 0;
  }
  v10 = Src;
  if ( Src == nullptr || (v11 = Size, Size == 0) )
  {
    v10 = nullptr;
    v11 = 0;
  }
  v12 = sub_100B5BA0(a1);
  v16 = v12;
  if ( v12 < 0 || v12 < v11 + 8 )
    return 3501;
  v13 = (char *)sub_10014645(v12 + 2);
  v14 = v13;
  if ( v13 != nullptr )
  {
    if ( v10 != nullptr )
      memmove(v13, v10, v11);
    memmove(&v14[v11], a6, 8u);
    v15 = sub_100B5C2C(a1, a2, a3, v14, v16, (int)a6 + 8, 32);
    if ( v15 != 0 )
    {
      v15 = 3508;
    }
    else if ( v9 != 0 )
    {
      v15 = sub_100B5C2C(a1, a2, a3, v14, v16, v9, a8);
      if ( v15 != 0 )
        v15 = 3508;
    }
  }
  else
  {
    v15 = 3509;
  }
  free(v14);
  return v15;
}
