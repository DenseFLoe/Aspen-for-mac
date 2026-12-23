_DWORD *__cdecl sub_10212D00(_DWORD *a1, const void *a2, int a3, unsigned __int8 *a4)
{
  _BYTE *v5; // [esp+2Ch] [ebp-Ch]
  _BYTE *v6; // [esp+30h] [ebp-8h]

  v6 = sub_10211DD0(a2, a3, a4);
  v5 = v6;
  if ( v6 != (_BYTE *)a3 )
  {
    while ( ++v6 != (_BYTE *)a3 )
    {
      if ( *v6 != *a4 )
        *v5++ = *v6;
    }
  }
  *a1 = v5;
  return a1;
}
