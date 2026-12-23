void __stdcall sub_102621A0(_WORD *a1)
{
  _WORD *v1; // ecx
  _WORD *v2; // edx
  __int16 v3; // si
  __int16 v4; // ax

  v1 = a1;
  v2 = a1;
  if ( a1 != nullptr )
  {
    if ( *a1 != 0 )
    {
      v3 = *a1;
      do
      {
        if ( v3 != 58 )
          *v2++ = v3;
        v4 = v1[1];
        ++v1;
        v3 = v4;
      }
      while ( v4 != 0 );
    }
    *v2 = 0;
  }
}
