void __cdecl __crt_stdio_output::crop_zeroes(__crt_stdio_output *this, char *a2)
{
  char v2; // bl
  __crt_stdio_output *v3; // eax
  char v4; // cl
  char v5; // dl
  char *v6; // eax
  char i; // cl
  char v8; // cl
  char *v9; // edx
  char *j; // eax
  char v11; // cl

  v2 = ***(_BYTE ***)(*(_DWORD *)a2 + 136);
  v3 = this;
  v4 = *(_BYTE *)this;
  if ( *(_BYTE *)this != 0 )
  {
    v5 = *(_BYTE *)this;
    do
    {
      v4 = v5;
      if ( v5 == v2 )
        break;
      v4 = *((_BYTE *)v3 + 1);
      v3 = (__crt_stdio_output *)((char *)v3 + 1);
      v5 = v4;
    }
    while ( v4 != 0 );
  }
  v6 = (char *)v3 + 1;
  if ( v4 != 0 )
  {
    for ( i = *v6; i != 0; i = *++v6 )
    {
      if ( i == 101 )
        break;
      if ( i == 69 )
        break;
    }
    v8 = *(v6 - 1);
    v9 = v6;
    for ( j = v6 - 1; v8 == 48; --j )
      v8 = *(j - 1);
    if ( v8 == v2 )
      --j;
    do
    {
      v11 = *v9;
      *++j = *v9++;
    }
    while ( v11 != 0 );
  }
}
