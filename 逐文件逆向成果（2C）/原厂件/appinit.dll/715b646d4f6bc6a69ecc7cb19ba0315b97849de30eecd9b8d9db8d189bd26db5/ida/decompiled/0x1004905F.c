int __cdecl sub_1004905F(int a1, char *Str1, int a3)
{
  int v3; // esi
  int result; // eax
  int i; // ebx
  int v6; // edi
  unsigned int v7; // ecx

  v3 = 0;
  if ( a1 < 0 )
    return -1;
  result = (int)*(&dword_1054F360 + a1);
  if ( result != 0 )
  {
    for ( i = *(_DWORD *)(result + 8076); !sub_100224D0(i); i = sub_100225FE(i) )
    {
      v6 = sub_10022532(i);
      if ( strcmp(Str1, (const char *)v6) != 0 && a3 == *(_DWORD *)(v6 + 44) )
      {
        if ( a3 != 0 )
          v7 = *(_DWORD *)(v6 + 32) - *(_DWORD *)(v6 + 40);
        else
          v7 = *(_DWORD *)(v6 + 40);
        result = -1;
        if ( v7 == -1 )
          return result;
        if ( v7 >= -1 - v3 )
          return -1;
        v3 += v7;
      }
    }
    return v3;
  }
  return result;
}
