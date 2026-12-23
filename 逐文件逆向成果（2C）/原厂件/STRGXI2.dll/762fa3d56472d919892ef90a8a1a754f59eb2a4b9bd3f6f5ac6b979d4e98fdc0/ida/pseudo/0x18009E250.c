__int64 __fastcall sub_18009E250(int a1, void *a2, int *a3)
{
  _BYTE *v6; // rax
  _BYTE *v7; // rdi
  char v8; // al
  __int64 v9; // rax

  if ( a2 == nullptr || a3 == nullptr || a1 < 0 || *a3 < 0 )
    return 901;
  if ( Stream != nullptr )
  {
    v6 = (_BYTE *)sub_18009EC60();
    v7 = v6;
    if ( v6 != nullptr )
    {
      v8 = *v6;
      if ( v8 == byte_1804A1D34 || v8 == 0 )
      {
        free(v7);
        return 911;
      }
      else
      {
        sub_18002F740(a2, v7, *a3);
        v9 = -1;
        do
          ++v9;
        while ( *((_BYTE *)a2 + v9) != 0 );
        *a3 = v9;
        free(v7);
        return 0;
      }
    }
    else
    {
      sub_180025630(2u, off_1804A1C18[0], 425, aNoMoreRecordIn);
      return 930;
    }
  }
  else
  {
    sub_180025630(4u, off_1804A1C18[0], 414, (const char *)0x6D);
    return 909;
  }
}
