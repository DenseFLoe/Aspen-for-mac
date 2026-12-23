void __cdecl sub_1018CAC0(_QWORD *a1, unsigned int *a2, int a3)
{
  int v3; // ebx

  v3 = a3;
  if ( a3 > 0 )
  {
    if ( (a3 & 0xFFFFFFFC) != 0 )
    {
      do
      {
        *a1 = *a2 * (unsigned __int64)*a2;
        a1[1] = a2[1] * (unsigned __int64)a2[1];
        a1[2] = a2[2] * (unsigned __int64)a2[2];
        a1[3] = a2[3] * (unsigned __int64)a2[3];
        v3 -= 4;
        a2 += 4;
        a1 += 4;
      }
      while ( (v3 & 0xFFFFFFFC) != 0 );
    }
    for ( ; v3 != 0; --v3 )
    {
      *a1 = *a2 * (unsigned __int64)*a2;
      ++a2;
      ++a1;
    }
  }
}
