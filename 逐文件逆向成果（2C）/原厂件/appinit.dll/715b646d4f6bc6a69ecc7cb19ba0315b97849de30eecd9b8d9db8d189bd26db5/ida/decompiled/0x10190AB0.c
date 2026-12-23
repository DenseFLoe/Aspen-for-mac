void __cdecl sub_10190AB0(void *Block)
{
  int v1; // esi
  void *i; // eax

  if ( Block != nullptr && _InterlockedDecrement((volatile signed __int32 *)Block + 6) <= 0 )
  {
    v1 = *((_DWORD *)Block + 4);
    if ( v1 != 0 )
    {
      for ( i = *(void **)v1; i != nullptr; v1 += 4 )
      {
        sub_101652F0(i);
        i = *(void **)(v1 + 4);
      }
      sub_100F4610(*((void **)Block + 4));
    }
    sub_10147FC0(*((LPCRITICAL_SECTION *)Block + 7));
    sub_100F4610(Block);
  }
}
