__int64 __fastcall sub_1800FC160(void *a1, int a2)
{
  int v4; // eax
  int v5; // eax

  if ( dword_180532FE0 == 1 )
  {
    v5 = dword_180532FDC;
  }
  else
  {
    sub_1800DD260();
    v4 = (int)qword_180532FF8;
    if ( qword_180532FF8 != nullptr )
      v4 = qword_180532FF8();
    dword_180532FE0 = 1;
    v5 = v4 >= 0;
    dword_180532FDC = v5;
  }
  if ( v5 != 0 )
    return sub_1800FBF60(a1, a2);
  else
    return sub_1800FA5B0(a1, a2);
}
