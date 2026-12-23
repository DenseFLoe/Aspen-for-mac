void __cdecl sub_10154730(void **Block)
{
  unsigned int v1; // edi
  _DWORD *v2; // eax
  _DWORD *v3; // esi

  if ( Block != nullptr )
  {
    v1 = 0;
    if ( Block[3] != nullptr )
    {
      do
      {
        v2 = *((_DWORD **)*Block + v1);
        if ( v2 != nullptr )
        {
          do
          {
            v3 = (_DWORD *)v2[1];
            sub_100F4610(v2);
            v2 = v3;
          }
          while ( v3 != nullptr );
        }
        ++v1;
      }
      while ( v1 < (unsigned int)Block[3] );
    }
    sub_100F4610(*Block);
    sub_100F4610(Block);
  }
}
