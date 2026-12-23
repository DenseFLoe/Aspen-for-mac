int __cdecl sub_10094CF0(int a1, __int16 a2)
{
  int i; // esi
  int result; // eax

  for ( i = dword_1054E29C[8 * a1]; i != 0; i = sub_100B5EE0(i) )
  {
    result = sub_100B5ED0(i);
    if ( result == 0 )
      break;
    if ( a2 != 0 )
    {
      if ( *(_WORD *)result == a2 )
        return result;
    }
    else if ( *(_DWORD *)(result + 4) != 0 )
    {
      return result;
    }
  }
  return 0;
}
