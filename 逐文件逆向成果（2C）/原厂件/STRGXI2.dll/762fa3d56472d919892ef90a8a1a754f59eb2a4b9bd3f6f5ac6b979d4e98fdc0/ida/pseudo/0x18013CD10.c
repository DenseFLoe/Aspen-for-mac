__int64 __fastcall sub_18013CD10(char *a1)
{
  char *v1; // rbx
  char *v2; // rdx
  __int64 result; // rax
  __int128 v4; // xmm0

  v1 = a1;
  sub_180025630(2u, off_1804B2B88[0], 310, "( %p )", a1);
  if ( dword_18053C110 == 0 )
  {
    sub_18013CFB0();
    dword_18053C110 = 1;
  }
  v2 = byte_18053C120;
  if ( (((unsigned __int8)v1 | (unsigned __int8)byte_18053C120) & 0xF) != 0 )
  {
    memmove(v1, byte_18053C120, 0x300u);
    return 0;
  }
  else
  {
    for ( result = 6; result != 0; --result )
    {
      v4 = *(_OWORD *)v2;
      v1 += 128;
      v2 += 128;
      *((_OWORD *)v1 - 8) = v4;
      *((_OWORD *)v1 - 7) = *((_OWORD *)v2 - 7);
      *((_OWORD *)v1 - 6) = *((_OWORD *)v2 - 6);
      *((_OWORD *)v1 - 5) = *((_OWORD *)v2 - 5);
      *((_OWORD *)v1 - 4) = *((_OWORD *)v2 - 4);
      *((_OWORD *)v1 - 3) = *((_OWORD *)v2 - 3);
      *((_OWORD *)v1 - 2) = *((_OWORD *)v2 - 2);
      *((_OWORD *)v1 - 1) = *((_OWORD *)v2 - 1);
    }
  }
  return result;
}
