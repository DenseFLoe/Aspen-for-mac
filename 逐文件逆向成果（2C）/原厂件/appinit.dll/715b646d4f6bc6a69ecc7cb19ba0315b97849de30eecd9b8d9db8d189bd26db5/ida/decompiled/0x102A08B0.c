void __cdecl __crt_stdio_output::force_decimal_point(__crt_stdio_output *this, char *a2)
{
  int v2; // esi
  __crt_stdio_output *v3; // eax
  int v4; // edi
  unsigned __int8 v5; // bl
  unsigned __int8 *v6; // eax
  unsigned __int8 v7; // cl
  unsigned __int8 v8; // dl

  v2 = *(_DWORD *)a2;
  v3 = this;
  v4 = *(_DWORD *)(*(_DWORD *)a2 + 148);
  v5 = *(_BYTE *)this;
  if ( *(_BYTE *)(*(unsigned __int8 *)this + v4) != 101 )
  {
    do
    {
      v5 = *((_BYTE *)v3 + 1);
      v3 = (__crt_stdio_output *)((char *)v3 + 1);
    }
    while ( (*(_BYTE *)(*(_DWORD *)v2 + 2 * v5) & 4) != 0 );
  }
  if ( *(_BYTE *)(v5 + v4) == 120 )
  {
    v5 = *((_BYTE *)v3 + 2);
    v3 = (__crt_stdio_output *)((char *)v3 + 2);
  }
  *(_BYTE *)v3 = ***(_BYTE ***)(v2 + 136);
  v6 = (unsigned __int8 *)v3 + 1;
  do
  {
    v7 = *v6++;
    v8 = v5;
    *(v6 - 1) = v5;
    v5 = v7;
  }
  while ( v8 != 0 );
}
