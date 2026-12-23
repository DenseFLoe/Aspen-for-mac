int *__cdecl sub_101DA040(size_t Size, int a2, int a3)
{
  int v3; // ebx
  void *v4; // edi
  int v5; // ebp
  int *result; // eax
  int *v7; // esi

  v3 = Size;
  v4 = nullptr;
  v5 = 0;
  result = (int *)sub_101A74A0(*(_DWORD *)(Size + 16));
  if ( result != nullptr )
  {
    result = (int *)sub_100F6220((int)result, 0);
    v7 = result;
    if ( result != nullptr )
    {
      if ( sub_100F6820(result) > 0 )
      {
        if ( sub_100F5EF0((int)v7, -1, 256, 3, 0, v3) > 0 )
        {
          if ( sub_100F6720(v7, 0, &Size, a2, a3) > 0 )
          {
            v4 = sub_100F45E0(Size);
            if ( v4 != nullptr )
            {
              if ( sub_100F6720(v7, (int)v4, &Size, a2, a3) > 0 )
              {
                sub_1015D790(*(_DWORD *)(v3 + 12), (int)v4, Size);
                v4 = nullptr;
                v5 = 1;
              }
            }
            else
            {
              sub_100F7360(33, 132, 65, (int)"crypto\\pkcs7\\pk7_doit.c", 120);
            }
          }
        }
        else
        {
          sub_100F7360(33, 132, 152, (int)"crypto\\pkcs7\\pk7_doit.c", 110);
        }
      }
      sub_100F60F0((void **)v7);
      sub_100F4610(v4);
      return (int *)v5;
    }
  }
  return result;
}
