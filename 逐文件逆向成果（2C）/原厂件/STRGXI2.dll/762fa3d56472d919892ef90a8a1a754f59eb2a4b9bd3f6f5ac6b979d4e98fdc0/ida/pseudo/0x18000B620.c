__int64 __fastcall sub_18000B620(char *Buffer, char *a2)
{
  char *v3; // rbx
  int v4; // esi
  char *v6; // rdi
  char v7; // al
  unsigned int v8; // ecx
  int v9; // [rsp+40h] [rbp+8h] BYREF
  int v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = Buffer;
  if ( Buffer == nullptr )
    return 0;
  if ( a2 == nullptr )
    return 0;
  sub_180025630(2, off_180476EF0, 177, aEntered_3);
  if ( (unsigned int)sub_18000B7D0(v3) != 0 || (unsigned int)sub_18000B7D0(a2) != 0 )
    return 0;
  sub_180025630(2, off_180476EF0, 187, "( %s, %s )", v3, a2);
  v4 = sub_18000B790(v3);
  if ( v4 != (unsigned int)sub_18000B790(a2) )
    return 0;
  if ( v4 != 0 )
  {
    v6 = (char *)(a2 - v3);
    while ( 1 )
    {
      v7 = *v3;
      v8 = 0;
      if ( *v3 != v6[(_QWORD)v3] )
        break;
      ++v3;
      if ( v7 == 0 )
      {
        LOBYTE(v8) = 1;
        return v8;
      }
    }
    LOBYTE(v8) = 0;
    return v8;
  }
  else
  {
    sscanf(v3, "%lx", &v10);
    sscanf(a2, "%lx", &v9);
    return v10 == v9;
  }
}
