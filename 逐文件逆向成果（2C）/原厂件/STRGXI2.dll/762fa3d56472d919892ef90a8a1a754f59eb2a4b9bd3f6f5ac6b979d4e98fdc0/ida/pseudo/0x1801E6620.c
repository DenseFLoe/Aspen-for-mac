__int64 __fastcall sub_1801E6620(void *a1, int a2)
{
  int v4; // eax
  int v5; // eax

  if ( dword_180559D68 == 1 )
  {
    v5 = dword_180559D64;
  }
  else
  {
    sub_1801C7720();
    v4 = (int)qword_180559D80;
    if ( qword_180559D80 != nullptr )
      v4 = qword_180559D80();
    dword_180559D68 = 1;
    v5 = v4 >= 0;
    dword_180559D64 = v5;
  }
  if ( v5 != 0 )
    return sub_1801E6420(a1, a2);
  else
    return sub_1801E4A70(a1, a2);
}
