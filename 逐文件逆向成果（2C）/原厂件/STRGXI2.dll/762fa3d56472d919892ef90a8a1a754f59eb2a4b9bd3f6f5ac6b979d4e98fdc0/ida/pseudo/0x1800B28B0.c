void __fastcall sub_1800B28B0(__int64 *a1)
{
  __int64 v2; // rax
  _QWORD *v3; // rbx
  void *v4; // rcx
  void *v5; // rcx
  void **v6; // rdi

  sub_180025630(2u, off_1804A3B60[0], 369, aEntered_48);
  if ( a1 != nullptr )
  {
    while ( !sub_180024DA0(*a1) )
    {
      v2 = sub_180024DB0(*a1);
      v3 = (_QWORD *)v2;
      if ( v2 != 0 )
      {
        v4 = *(void **)(v2 + 64);
        if ( v4 != nullptr )
          sub_1800B00E0(v4, 8u, nullptr);
        v5 = (void *)v3[9];
        if ( v5 != nullptr )
          free(v5);
        v6 = (void **)v3[5];
        if ( v6 != nullptr )
        {
          if ( v6[3429] != nullptr )
            sub_180031790(v6 + 3429);
          free(v6);
        }
      }
      sub_180024F90((__int64)a1, (__int64)v3);
      if ( v3 != nullptr )
        free(v3);
    }
    *a1 = 0;
  }
}
