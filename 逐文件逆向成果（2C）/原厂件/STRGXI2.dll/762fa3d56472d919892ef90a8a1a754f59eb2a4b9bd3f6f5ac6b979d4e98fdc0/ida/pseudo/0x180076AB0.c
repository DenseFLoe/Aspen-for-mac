__int64 __fastcall sub_180076AB0(int a1, int a2, int a3)
{
  void ***v3; // rbx
  __int64 v4; // rdi
  __int64 v5; // rsi
  void *v6; // rcx
  void *v7; // rcx
  __int64 v9; // rbp
  __int64 v10; // rbx
  size_t v11; // rcx
  __int64 v12; // rax
  void *v13; // rcx
  size_t v14; // r8
  void *v15; // rcx

  v3 = (void ***)&qword_18056F5A0[a1];
  v4 = 88LL * a3;
  v5 = (__int64)**v3 + 112 * a2;
  *(_QWORD *)(*(_QWORD *)(v5 + 104) + v4 + 80) = sub_180025470(0x7001u);
  v6 = *(void **)(*(_QWORD *)(v5 + 104) + v4 + 80);
  if ( v6 != nullptr )
  {
    memset(v6, 0, 0x7001u);
    v9 = 0;
    v10 = 0;
    while ( 1 )
    {
      *(_DWORD *)(v10 + *(_QWORD *)(*(_QWORD *)(v5 + 104) + v4 + 80)) = -1;
      v11 = 88000;
      if ( v9 <= 0 )
        v11 = 88;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v5 + 104) + v4 + 80) + v10 + 104) = sub_180025470(v11);
      v12 = *(_QWORD *)(v5 + 104);
      v13 = *(void **)(*(_QWORD *)(v12 + v4 + 80) + v10 + 104);
      if ( v13 == nullptr )
        break;
      v14 = 88000;
      if ( v9 <= 0 )
        v14 = 88;
      memset(v13, 0, v14);
      v10 += 112;
      ++v9;
      if ( v10 >= 28672 )
        return 0;
    }
    v15 = *(void **)(v12 + v4 + 80);
    if ( v15 != nullptr )
    {
      free(v15);
      *(_QWORD *)(*(_QWORD *)(v5 + 104) + v4 + 80) = 0;
    }
    return 4294967294LL;
  }
  else
  {
    v7 = **v3;
    if ( v7 != nullptr )
    {
      free(v7);
      **v3 = nullptr;
    }
    return 0xFFFFFFFFLL;
  }
}
