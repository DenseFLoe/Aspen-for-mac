_DWORD *__cdecl sub_1024DA80(__int16 *a1)
{
  _DWORD *result; // eax
  unsigned int i; // esi
  wchar_t *v3; // eax
  _DWORD Block[14]; // [esp+8h] [ebp-70h] BYREF
  _DWORD v5[14]; // [esp+40h] [ebp-38h]

  result = sub_10249C00(Block, a1);
  qmemcpy(v5, result, sizeof(v5));
  if ( LOBYTE(v5[0]) == 0 && (byte_103D73F8 != 0 || dword_103D7428 != nullptr && v5[12] == 0) )
  {
    qmemcpy(&byte_103D73F8, v5, 56);
    if ( v5[12] == 0 )
    {
      if ( dword_103D742C == 1 )
      {
        if ( dword_103D740C != 0 )
          sub_10238190();
        sub_10235710((int)&dword_103D73BC, 1);
        sub_10235970(&dword_103D73BC);
        for ( i = 0; i < dword_103D741C; ++i )
        {
          v3 = _wcsdup(*(const wchar_t **)(dword_103D7418 + 4 * i));
          sub_102353C0((int)&dword_103D73BC, (int)v3);
        }
        sub_10237F80();
        byte_103D739C = byte_103D7400;
        result = (_DWORD *)sub_10237F50();
      }
      if ( dword_103D742C == 0 )
      {
        dword_103D73A4 = dword_103D7404;
        return (_DWORD *)sub_10238000();
      }
    }
  }
  return result;
}
