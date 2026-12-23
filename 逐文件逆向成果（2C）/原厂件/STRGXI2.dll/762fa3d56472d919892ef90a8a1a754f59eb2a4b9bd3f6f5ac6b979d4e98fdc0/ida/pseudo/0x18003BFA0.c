__int64 __fastcall sub_18003BFA0(int a1, _QWORD *a2, void **a3, int *a4)
{
  __int64 v5; // rcx
  int v9; // eax
  _BYTE *v10; // rax
  _BYTE *v12; // rax

  v5 = *a4;
  if ( *a2 >= (unsigned __int64)*a3 + v5 - 4 )
  {
    v9 = 2 * v5;
    if ( (int)v5 >= 1024 )
      v9 = v5 + 1024;
    *a4 = v9;
    v10 = realloc(*a3, v9);
    if ( v10 == nullptr )
    {
      free(*a3);
      sub_18003F2A0("Unable to expand string buffer to %d bytes!", *a4);
      return 0xFFFFFFFFLL;
    }
    *a2 += v10 - (_BYTE *)*a3;
    *a3 = v10;
  }
  if ( a1 >= 128 )
  {
    v12 = (_BYTE *)*a2;
    if ( a1 >= 2048 )
    {
      if ( a1 >= 0x10000 )
      {
        *v12 = (a1 >> 18) | 0xF0;
        *(_BYTE *)++*a2 = (a1 >> 12) & 0x3F | 0x80;
      }
      else
      {
        *v12 = (a1 >> 12) | 0xE0;
      }
      *(_BYTE *)++*a2 = (a1 >> 6) & 0x3F | 0x80;
    }
    else
    {
      *v12 = (a1 >> 6) | 0xC0;
    }
    ++*a2;
    LOBYTE(a1) = a1 & 0x3F | 0x80;
  }
  *(_BYTE *)(*a2)++ = a1;
  return 0;
}
