int __cdecl sub_101A9C80(int a1, unsigned int **a2, int a3, int a4)
{
  int result; // eax
  int v5; // esi
  int i; // ebp
  unsigned int *v7; // ebx
  int v8; // [esp-Ch] [ebp-34h]
  _QWORD v9[4]; // [esp+4h] [ebp-24h] BYREF

  result = *(_DWORD *)(a1 + 24);
  if ( result != 0 )
  {
    if ( sub_10147AB0(*(_DWORD *)(a1 + 24)) == 0 )
    {
      sub_10148030(*(LPCRITICAL_SECTION *)(a1 + 132));
      sub_10147D00(*(_DWORD *)(a1 + 24));
      sub_101480B0(*(LPCRITICAL_SECTION *)(a1 + 132));
    }
    v9[0] = *(_QWORD *)a3;
    v8 = *(_DWORD *)(a1 + 24);
    v9[1] = *(_QWORD *)(a3 + 8);
    v5 = sub_101479E0(v8, (int)v9);
    if ( v5 >= 0 )
    {
      for ( i = sub_10147B80(*(_DWORD *)(a1 + 24)); v5 < i; ++v5 )
      {
        v7 = (unsigned int *)sub_10147D40(*(int **)(a1 + 24), v5);
        if ( sub_10189B00(v7, (_DWORD *)a3) != 0 )
          break;
        if ( sub_101A9DC0(a1, a4, v7) != 0 )
        {
          if ( a2 != nullptr )
            *a2 = v7;
          return (v7[7] == 8) + 1;
        }
      }
      return 0;
    }
    else
    {
      return 0;
    }
  }
  return result;
}
