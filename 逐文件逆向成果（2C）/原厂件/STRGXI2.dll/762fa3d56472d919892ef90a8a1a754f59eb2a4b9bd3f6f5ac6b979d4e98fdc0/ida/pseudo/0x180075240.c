__int64 __fastcall sub_180075240(unsigned int a1, int a2)
{
  __int64 v4; // rax
  __int64 *v5; // rax
  __int64 v6; // rcx
  __int64 *v7; // rbx
  void *v8; // r8

  v4 = qword_18056F5A0[a1];
  if ( v4 != 0 )
  {
    v5 = *(__int64 **)(v4 + 8088);
    if ( v5 != nullptr )
    {
      do
      {
        v6 = *v5;
        v7 = (__int64 *)v5[8];
        if ( *(_DWORD *)(*v5 + 124) == -1 )
        {
          v8 = &unk_180517D1E;
          if ( *(_QWORD *)(v6 + 176) != 0 )
            v8 = *(void **)(v6 + 176);
          sub_180072A30(v6, a1, (__int64)v8, a2);
        }
        v5 = v7;
      }
      while ( v7 != nullptr );
    }
  }
  return 0;
}
