HGLOBAL __cdecl sub_10097A60(int a1, int a2)
{
  int v2; // esi
  HGLOBAL result; // eax
  void *v4; // edi

  if ( *(_WORD *)(a1 + 152) == 4 )
  {
    if ( a2 == 1 )
    {
      v2 = 0;
      if ( *(_BYTE *)(a1 + 156) != 0 )
      {
        do
          result = (HGLOBAL)sub_100B7430(*(_BYTE *)(a1 + v2++ + 157), (char *)(a1 + 416));
        while ( v2 < *(unsigned __int8 *)(a1 + 156) );
      }
    }
    v4 = *(void **)(a1 + 412);
    if ( v4 != nullptr )
      return GlobalFree(v4);
  }
  return result;
}
