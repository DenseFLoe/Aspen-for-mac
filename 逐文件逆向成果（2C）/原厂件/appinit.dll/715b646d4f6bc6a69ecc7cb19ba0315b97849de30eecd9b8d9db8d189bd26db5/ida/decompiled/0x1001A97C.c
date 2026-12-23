void __cdecl sub_1001A97C(void *Block)
{
  int v1; // ecx
  int v2; // eax
  int v3; // ecx
  int v4; // ecx

  if ( Block != nullptr )
  {
    v1 = *((_DWORD *)Block + 6);
    v2 = *((_DWORD *)Block + 7);
    if ( v1 != 0 )
      *(_DWORD *)(v1 + 28) = v2;
    if ( v2 != 0 )
      *(_DWORD *)(v2 + 24) = v1;
    if ( *(_DWORD *)Block != 0 )
    {
      free(*(void **)Block);
      *(_DWORD *)Block = 0;
    }
    if ( *((_DWORD *)Block + 1) != 0 )
    {
      free(*((void **)Block + 1));
      *((_DWORD *)Block + 1) = 0;
    }
    sub_10030A3B(*((void **)Block + 2));
    v3 = *((_DWORD *)Block + 4);
    if ( v3 != 0 )
    {
      if ( *(void **)(v3 + 20) == Block )
        *(_DWORD *)(v3 + 20) = *((_DWORD *)Block + 7);
      v4 = *((_DWORD *)Block + 4);
      if ( *(void **)(v4 + 32) == Block )
        *(_DWORD *)(v4 + 32) = *((_DWORD *)Block + 6);
      --*(_DWORD *)(*((_DWORD *)Block + 4) + 12);
    }
    while ( *((_DWORD *)Block + 5) != 0 )
      sub_1001A97C(*((void **)Block + 5));
    free(Block);
  }
}
