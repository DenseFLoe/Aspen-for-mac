unsigned int __cdecl translate_utf16_from_console_nolock(int a1, wchar_t *const a2, unsigned int a3)
{
  wchar_t *v3; // ecx
  wchar_t *v4; // esi
  wchar_t *v5; // edx
  int v6; // eax
  int v8; // [esp-8h] [ebp-10h]

  v3 = a2;
  v4 = a2;
  v5 = &a2[a3];
  if ( a2 < v5 )
  {
    while ( 1 )
    {
      v6 = *v3;
      if ( v6 == 26 )
        break;
      if ( v6 == 13 && v3 + 1 < v5 && (LOWORD(v6) = *v3, v3[1] == 10) )
      {
        LOWORD(v6) = 10;
        v8 = 4;
      }
      else
      {
        v8 = 2;
      }
      v3 = (wchar_t *)((char *)v3 + v8);
      *v4++ = v6;
      if ( v3 >= v5 )
        return ((char *)v4 - (char *)a2) & 0xFFFFFFFE;
    }
    *((_BYTE *)&(*(&__pioinfo + (a1 >> 6)))[1].LockSemaphore + 56 * (a1 & 0x3F)) |= 2u;
  }
  return ((char *)v4 - (char *)a2) & 0xFFFFFFFE;
}
