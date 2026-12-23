int __cdecl sub_101DDE70(char *a1, int a2, int a3, int (__cdecl *a4)(int, int), int a5)
{
  int v5; // edi
  int (__cdecl *v6)(int, int); // ebp
  int v7; // ebx
  int v9; // ecx
  int v10; // eax
  int result; // eax

  v5 = a2;
  if ( a2 != 0 )
  {
    v6 = a4;
    v7 = a3;
    do
    {
      switch ( v7 )
      {
        case 4097:
          v9 = (unsigned __int8)*a1++;
          a2 = v9;
          --v5;
          break;
        case 4098:
          a2 = (unsigned __int8)*a1 << 8;
          v9 = (unsigned __int8)a1[1] | a2;
          a1 += 2;
          a2 = v9;
          v5 -= 2;
          break;
        case 4100:
          a2 = (unsigned __int8)*a1 << 24;
          a2 |= (unsigned __int8)a1[1] << 16;
          a2 |= (unsigned __int8)a1[2] << 8;
          v9 = (unsigned __int8)a1[3] | a2;
          a1 += 4;
          a2 = v9;
          v5 -= 4;
          break;
        default:
          v10 = sub_101DD500(a1, v5, &a2);
          if ( v10 < 0 )
            return -1;
          v9 = a2;
          v5 -= v10;
          a1 += v10;
          break;
      }
      if ( v6 != nullptr )
      {
        result = v6(v9, a5);
        if ( result <= 0 )
          return result;
      }
    }
    while ( v5 != 0 );
  }
  return 1;
}
