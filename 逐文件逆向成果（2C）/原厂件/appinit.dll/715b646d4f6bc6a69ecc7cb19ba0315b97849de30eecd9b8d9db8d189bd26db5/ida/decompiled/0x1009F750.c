unsigned __int16 *__cdecl sub_1009F750(int a1, int a2)
{
  int v3; // esi
  unsigned __int16 *v4; // eax
  unsigned __int16 *v5; // edi

  v3 = 0;
  while ( 1 )
  {
    v4 = (unsigned __int16 *)sub_100B5ED0(a2);
    v5 = v4;
    if ( v4 != nullptr )
    {
      if ( *v4 == a1 )
        v3 = 1;
      else
        a2 = sub_100B5EE0(a2);
    }
    else
    {
      v3 = 1;
    }
    if ( sub_100224D0(a2) )
      break;
    if ( v3 == 1 )
      return v5;
  }
  if ( v3 == 1 )
    return v5;
  return nullptr;
}
