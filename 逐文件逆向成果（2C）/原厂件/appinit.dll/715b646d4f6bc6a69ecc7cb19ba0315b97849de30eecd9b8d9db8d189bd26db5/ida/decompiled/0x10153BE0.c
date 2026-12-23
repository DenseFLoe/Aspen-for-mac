int __cdecl sub_10153BE0(_DWORD *a1)
{
  int result; // eax
  int v2; // ecx
  bool v3; // zf

  result = a1[1];
  if ( result > 0 )
  {
    v2 = *a1 + 4 * result;
    do
    {
      v3 = *(_DWORD *)(v2 - 4) == 0;
      v2 -= 4;
      if ( !v3 )
        break;
      --result;
    }
    while ( result > 0 );
    a1[1] = result;
  }
  if ( a1[1] == 0 )
    a1[3] = 0;
  return result;
}
