int *__cdecl sub_101482E0(int **a1, int a2)
{
  int *result; // eax
  int v3; // ecx

  result = (int *)a1;
  if ( a1 != nullptr )
  {
    do
    {
      if ( *result != 0 )
      {
        v3 = *(_DWORD *)*result;
        if ( (_BYTE)a2 != 0 )
        {
          if ( v3 == a2 )
            return result;
        }
        else if ( (v3 & a2) != 0 )
        {
          return result;
        }
      }
      result = (int *)result[10];
    }
    while ( result != nullptr );
  }
  return result;
}
