_DWORD *__cdecl sub_10154A30(_DWORD *a1, int a2, void (__cdecl *a3)(_DWORD), void (__cdecl *a4)(_DWORD, int), int a5)
{
  _DWORD *result; // eax
  int i; // edi
  _DWORD *v7; // eax
  _DWORD *v8; // esi

  result = a1;
  if ( a1 != nullptr )
  {
    for ( i = a1[3] - 1; i >= 0; result = a1 )
    {
      v7 = *(_DWORD **)(*result + 4 * i);
      if ( v7 != nullptr )
      {
        do
        {
          v8 = (_DWORD *)v7[1];
          if ( a2 != 0 )
            a4(*v7, a5);
          else
            a3(*v7);
          v7 = v8;
        }
        while ( v8 != nullptr );
      }
      --i;
    }
  }
  return result;
}
