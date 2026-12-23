__int64 sub_180026D30()
{
  int v0; // esi
  unsigned int v1; // ebx
  int v2; // ebp
  _QWORD *v3; // rdi

  v0 = 0;
  if ( dword_1804F3CF8 == 1 )
  {
    sub_180059450();
    v1 = 0;
    v2 = sub_180062170();
    if ( v2 > 0 )
    {
      v3 = &unk_18056F5A0;
      do
      {
        if ( (int)v1 >= 2000 )
          break;
        if ( *v3 != 0 )
        {
          sub_180061BD0(v1);
          sub_180063830(v1);
          sub_180072770(v1, 0xFFFFFFFFLL);
          sub_18005D480(v1);
          ++v0;
        }
        ++v1;
        ++v3;
      }
      while ( v0 < v2 );
    }
    sub_18007A5A0();
    sub_180079690();
    sub_18007D010();
    sub_180069CD0();
    dword_1804F3CF8 = 0;
    sub_18001B9B0(0);
    sub_18001B9B0(1);
    sub_18001B9B0(2);
    sub_18004E610();
    sub_18004DE30();
    sub_18004B340();
  }
  return 0;
}
