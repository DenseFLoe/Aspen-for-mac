int sub_1001E7ED()
{
  int v0; // edi
  int v1; // ebx
  int v2; // esi

  v0 = 0;
  if ( dword_104FE19C == 1 )
  {
    sub_10024F69();
    v1 = sub_1003DF32();
    v2 = 0;
    if ( v1 > 0 )
    {
      do
      {
        if ( v2 >= 2000 )
          break;
        if ( *(&dword_1054F360 + v2) != nullptr )
        {
          sub_100446A0(v2);
          sub_1003DB6D(v2);
          sub_10049965(v2, -1);
          sub_10044B1C(v2);
          ++v0;
        }
        ++v2;
      }
      while ( v0 < v1 );
    }
    sub_10027244();
    sub_100290E1();
    sub_1004D469();
    sub_1004675D();
    dword_104FE19C = 0;
    sub_1000CAD4(0);
    sub_1000CAD4(1);
    sub_1000CAD4(2);
    sub_100219B7();
    sub_1002157A();
    sub_1001F16F();
  }
  return 0;
}
