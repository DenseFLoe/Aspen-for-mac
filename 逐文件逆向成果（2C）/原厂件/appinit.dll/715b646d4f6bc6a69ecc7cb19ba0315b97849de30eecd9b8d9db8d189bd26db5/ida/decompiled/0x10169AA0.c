int __cdecl sub_10169AA0(_DWORD *a1)
{
  int (*v1)(void); // eax
  void *v3; // esp
  void **v4; // ebx
  void **v5; // esi
  void **v6; // ebp
  void **v7; // eax
  void **v8; // ebp
  void **v9; // [esp+0h] [ebp-8h]
  int v10; // [esp+4h] [ebp-4h]

  v1 = *(int (**)(void))(a1[11] + 44);
  if ( v1 != nullptr )
    return v1();
  v3 = alloca(8);
  v10 = 0;
  v4 = nullptr;
  v5 = nullptr;
  v6 = (void **)sub_10163ED0();
  v9 = v6;
  if ( v6 != nullptr )
  {
    v5 = (void **)a1[6];
    if ( v5 != nullptr || (v5 = (void **)sub_10153740()) != nullptr )
    {
      while ( sub_10164410((int)v5, a1[3]) != 0 )
      {
        if ( !sub_101535C0((int)v5) )
        {
          v4 = (void **)a1[5];
          if ( v4 != nullptr || (v4 = (void **)sub_10153640()) != nullptr )
          {
            v7 = (void **)sub_10153640();
            v8 = v7;
            if ( v7 != nullptr )
            {
              sub_10153960(v7, v5, 4);
              if ( sub_10185C40(v4, a1[4], v8, a1[2], v9) != 0 )
              {
                sub_10153470(v8);
                a1[6] = v5;
                a1[5] = v4;
                v10 = 1;
              }
              else
              {
                sub_10153470(v8);
              }
            }
            v6 = v9;
          }
          break;
        }
      }
    }
  }
  if ( v4 != (void **)a1[5] )
    sub_10153470(v4);
  if ( v5 != (void **)a1[6] )
    sub_10153470(v5);
  sub_10163E20(v6);
  return v10;
}
