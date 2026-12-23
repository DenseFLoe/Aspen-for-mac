unsigned int __cdecl sub_10212A50(_BYTE *a1, unsigned int a2, unsigned int a3, char *Buf2, size_t Size)
{
  unsigned int *v6; // [esp+18h] [ebp-14h]
  size_t v7; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int *v8; // [esp+20h] [ebp-Ch]
  void *Buf1; // [esp+24h] [ebp-8h]
  bool v10; // [esp+2Bh] [ebp-1h]

  if ( Size != 0 )
  {
    if ( Size > a2 )
    {
      return -1;
    }
    else
    {
      v7 = a2 - Size;
      if ( a2 - Size >= a3 )
        v6 = &a3;
      else
        v6 = &v7;
      for ( Buf1 = &a1[*v6]; ; Buf1 = (char *)Buf1 - 1 )
      {
        v10 = *(char *)Buf1 == *Buf2;
        if ( v10 && memcmp(Buf1, Buf2, Size) == 0 )
          break;
        if ( Buf1 == a1 )
          return -1;
      }
      return (_BYTE *)Buf1 - a1;
    }
  }
  else
  {
    if ( a2 >= a3 )
      v8 = &a3;
    else
      v8 = &a2;
    return *v8;
  }
}
