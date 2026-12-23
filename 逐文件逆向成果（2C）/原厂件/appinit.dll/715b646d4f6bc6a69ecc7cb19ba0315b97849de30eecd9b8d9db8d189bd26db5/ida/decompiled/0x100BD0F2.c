int __cdecl sub_100BD0F2(int a1, int a2, int a3, int a4, int a5, int a6, _DWORD *a7)
{
  int v7; // esi
  void *v8; // ebx
  void *v9; // ebp
  void *v10; // edi
  int v11; // eax
  int v12; // eax

  v7 = 0;
  if ( a1 == 0 || a3 == 0 || a5 == 0 || a7 == nullptr )
    return 1;
  v8 = (void *)sub_100F7D00(0, &a1, a2);
  v9 = (void *)sub_100F5BA0();
  if ( (int)sub_100F5810(v9, 6, v8) > 0 )
  {
    v10 = (void *)sub_100F4DE0();
    if ( v10 != nullptr )
    {
      v11 = sub_100F57C0();
      if ( (int)sub_100F5210(v10, 0, v11, 0, v9) <= 0 || (int)sub_100F4C40(v10) <= 0 )
      {
        v7 = 1;
      }
      else
      {
        v12 = sub_100F5100(v10, a3, a4);
        *a7 = v12 == 1;
      }
      sub_100F4DC0(v10);
    }
    else
    {
      v7 = 1;
    }
  }
  else
  {
    v7 = 1;
  }
  if ( v9 != nullptr )
  {
    sub_100F59D0(v9);
    v8 = nullptr;
  }
  if ( v8 != nullptr )
    sub_100F78F0(v8);
  return v7;
}
