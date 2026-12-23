int __cdecl sub_100B5386(int a1)
{
  int v1; // eax

  if ( dword_10539D80 != 0 )
  {
    if ( sub_100224DA((int)&dword_10539D78, a1) == 0 )
    {
      v1 = *(_DWORD *)(dword_10539D78 + 4);
      goto LABEL_6;
    }
  }
  else if ( sub_10022554(&dword_10539D80, a1) == 0 )
  {
    v1 = dword_10539D80;
LABEL_6:
    dword_10539D78 = v1;
    return 0;
  }
  return 3509;
}
