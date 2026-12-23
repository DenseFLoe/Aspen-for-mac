int sub_1000C839()
{
  int v0; // edi

  sub_100149D8(2, off_103ECD7C[0], 1002, "( void )");
  if ( sub_1000D1BE() != 0 )
  {
    sub_1000CAD4(0);
    sub_1000CAD4(1);
    sub_1000CAD4(2);
    sub_1000CAD4(3);
    v0 = sub_1001E7ED();
    if ( v0 == 0 )
    {
      sub_100219B7();
      sub_10022468();
      dword_104F4FDC = 0;
      sub_100104E7(0);
      sub_10011332();
      dword_104F4FF0 = sub_10010F38() != 1 ? dword_104F4FF0 : 0;
      sub_10011692();
      sub_1001BB4D();
      sub_100117BA();
      sub_1000D18C();
      sub_10014988();
      sub_10013B5B();
      sub_1000D9BE();
      sub_1001F16F();
      sub_1002157A();
      sub_1001E1DF();
      sub_100224BA(0);
      v0 = sub_1001EE68();
      sub_1001EA60();
    }
  }
  else
  {
    sub_100219B7();
    sub_10022468();
    sub_100224BA(0);
    sub_1000D18C();
    sub_10014988();
    sub_1000D9BE();
    v0 = 0;
  }
  if ( dword_104F6D88 != 0 )
    return -939519993;
  return v0;
}
