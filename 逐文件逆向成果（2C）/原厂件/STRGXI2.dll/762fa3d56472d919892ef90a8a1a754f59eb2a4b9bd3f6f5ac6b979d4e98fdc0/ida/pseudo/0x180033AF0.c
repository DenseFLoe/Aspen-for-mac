__int64 __fastcall sub_180033AF0(unsigned int a1, char *a2, unsigned int a3)
{
  unsigned int v7; // eax
  unsigned int v8; // ebx

  if ( (unsigned int)sub_1800254D0(1) != 0 )
    return 133;
  sub_180025630(2u, off_180491E60, 859, "( %lX, %p, %d )", a1, a2, a3);
  v7 = sub_1800347D0(a1, a2, a3);
  if ( v7 != 0 )
  {
    v8 = sub_180026340(v7, 0);
  }
  else
  {
    sub_1800270B0(a2, a3);
    if ( (unsigned int)sub_180027F40(a2, a3) != 0 )
      v8 = sub_180026340(0xC800100F, 0);
    else
      v8 = 0;
  }
  if ( dword_1804F2CF0 != 0 )
    v8 = 0xC8001007;
  sub_180025580(1);
  return v8;
}
