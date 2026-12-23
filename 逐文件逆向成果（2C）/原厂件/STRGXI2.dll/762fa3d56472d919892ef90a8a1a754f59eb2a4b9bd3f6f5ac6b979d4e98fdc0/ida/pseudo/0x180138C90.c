__int64 __fastcall sub_180138C90(int a1, int a2, void *a3, int a4, void *a5, int a6)
{
  size_t v6; // r15
  unsigned int v10; // ebx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rdi
  const void *v15; // rdx
  __int64 v16; // rax

  v6 = a4;
  v10 = 3510;
  if ( a1 < 0 )
    return 1;
  if ( a1 >= dword_180539BD4 && a1 != 0 )
  {
    v12 = qword_180539BE0;
  }
  else
  {
    v12 = qword_180539BD8;
    dword_180539BD4 = 0;
    qword_180539BE0 = qword_180539BD8;
  }
  if ( !sub_180024DA0(v12) )
  {
    do
    {
      if ( a1 == dword_180539BD4 )
      {
        v13 = sub_180024DB0(qword_180539BE0);
        v14 = v13;
        if ( v13 != 0 )
        {
          v15 = *(const void **)(v13 + 48);
          if ( *(_DWORD *)(v13 + 4) != 0 )
            v10 = 3511;
          if ( *(_DWORD *)v13 != a2 )
            v10 = 3511;
          if ( v15 != nullptr && (int)v6 > 0 && a3 != nullptr )
          {
            memmove(a3, v15, v6);
            v10 = 0;
          }
          if ( v14 != -8 && a5 != nullptr && a6 > 0 )
          {
            memmove(a5, (const void *)(v14 + 8), a6);
            v10 = 0;
          }
        }
      }
      v16 = sub_180024DF0(qword_180539BE0);
      ++dword_180539BD4;
      qword_180539BE0 = v16;
    }
    while ( v10 != 0 && !sub_180024DA0(v16) );
  }
  return v10;
}
