void __fastcall sub_180088C50(__int64 a1, __int64 a2)
{
  int v4; // ebx
  void **v5; // rdi
  unsigned __int8 *v6; // rax
  int v7; // ecx
  int v8; // edx
  int v9; // ebx

  if ( a1 != 0 && *(_DWORD *)a1 == 0 && a2 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 56);
    v5 = *(void ***)(a1 + 64);
    if ( v4 > 0 )
    {
      while ( 1 )
      {
        v6 = (unsigned __int8 *)*v5;
        do
        {
          v7 = v6[a2 - (_QWORD)*v5];
          v8 = *v6 - v7;
          if ( v8 != 0 )
            break;
          ++v6;
        }
        while ( v7 != 0 );
        if ( v8 == 0 )
          break;
        --v4;
        v5 += 2;
        if ( v4 <= 0 )
          return;
      }
      free(*v5);
      free(v5[1]);
      v9 = v4 - 1;
      if ( v9 > 0 )
        memmove(v5, v5 + 2, 16LL * v9);
      --*(_DWORD *)(a1 + 56);
    }
  }
}
