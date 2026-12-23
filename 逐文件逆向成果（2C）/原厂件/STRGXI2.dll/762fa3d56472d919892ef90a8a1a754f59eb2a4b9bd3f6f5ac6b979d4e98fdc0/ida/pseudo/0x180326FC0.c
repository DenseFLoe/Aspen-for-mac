__int64 __fastcall sub_180326FC0(_BYTE *a1, int a2)
{
  int v3; // eax

  if ( dword_1804D663C == -1 && (unsigned int)sub_180327520(a1) != 0 )
  {
    *a1 = 0;
    return 0xFFFFFFFFLL;
  }
  else if ( a2 >= 9 )
  {
    v3 = sub_180327320(a1);
    a1[8] = 0;
    if ( v3 != 0 )
      return 0xFFFFFFFFLL;
    else
      return 1;
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
