__int64 __fastcall sub_1801662F0(char *Buffer, char *a2)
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
  sub_180158270(2u, off_1804B91A0[0], 249, aEntered_77);
  if ( (unsigned int)sub_1801664A0(v3) != 0 || (unsigned int)sub_1801664A0(a2) != 0 )
    return 0;
  sub_180158270(2u, off_1804B91A0[0], 259, aSS_53, v3, a2);
  v4 = sub_180166460(v3);
  if ( v4 != (unsigned int)sub_180166460(a2) )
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
