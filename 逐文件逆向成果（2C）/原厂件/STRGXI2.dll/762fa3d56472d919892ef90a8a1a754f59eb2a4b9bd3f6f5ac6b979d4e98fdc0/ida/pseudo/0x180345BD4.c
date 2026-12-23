void __fastcall Once(volatile __int32 *a1, void (*a2)(void))
{
  __int32 v3; // eax

  if ( *a1 != 2 )
  {
    v3 = _InterlockedExchange(a1, 1);
    if ( v3 != 0 )
    {
      if ( v3 == 2 )
      {
        *a1 = 2;
      }
      else
      {
        while ( *a1 != 2 )
          Sleep(1u);
      }
    }
    else
    {
      a2();
      *a1 = 2;
    }
  }
}
