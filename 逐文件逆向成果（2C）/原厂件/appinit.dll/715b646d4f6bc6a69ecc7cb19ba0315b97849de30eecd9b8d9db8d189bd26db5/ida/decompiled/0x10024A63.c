int __cdecl sub_10024A63(char *Src, int a2)
{
  int v2; // edi
  int v4; // esi
  int v5; // eax
  int v6[930]; // [esp+8h] [ebp-F58h] BYREF
  char Destination[200]; // [esp+E90h] [ebp-D0h] BYREF
  int v8; // [esp+F58h] [ebp-8h] BYREF
  int v9; // [esp+F5Ch] [ebp-4h] BYREF

  v2 = 0;
  v9 = sub_100468D0();
  if ( v9 == -1 )
  {
    if ( sub_1002772B(&v9) != 0 )
      return 1;
    v2 = 1;
  }
  memset(v6, 0, sizeof(v6));
  v4 = sub_1005E9DB(v6, Src, 1, a2);
  if ( v4 != 0 )
    goto LABEL_24;
  v5 = sub_1002487A((int)&v6[4], (char *)&v6[20], v6[2]);
  v4 = v5;
  if ( v5 != 10005 && v5 != 0 )
  {
    if ( v5 == 10004 || v5 == 10002 )
    {
      if ( sub_1000FABC() == 1 )
      {
        v4 = 3521;
      }
      else if ( sub_1000FABC() == 2 )
      {
        sub_1005EF1B(10, (char *)&v6[4], (char *)&v6[20], v6[2]);
      }
      else
      {
        sub_10025ED0((int)&v6[4], (char *)&v6[20], v6[2]);
      }
    }
    goto LABEL_24;
  }
  sub_1000F420(v6[2], &v6[4], Destination, 200);
  if ( sub_10042C79(Destination, (char *)&v6[20], 0, (int)&v8) != 1 || v8 == -1 )
  {
LABEL_23:
    sub_10042FFC(Src);
    v4 = sub_10024D33(v6);
LABEL_24:
    if ( v2 == 1 )
      sub_10027726(&v9);
    return v4;
  }
  if ( sub_1003D161(v8) != 1 )
  {
    if ( v8 != -1 )
      sub_1003D161(v8);
    goto LABEL_23;
  }
  if ( v2 == 1 )
    sub_10027726(&v9);
  return 1;
}
