void __fastcall write_multi_char_0(unsigned __int8 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v6; // ebx

  if ( a2 > 0 )
  {
    v6 = a2;
    do
    {
      --v6;
      write_char_0(a1, a3, a4);
    }
    while ( *a4 != -1 && v6 > 0 );
  }
}
