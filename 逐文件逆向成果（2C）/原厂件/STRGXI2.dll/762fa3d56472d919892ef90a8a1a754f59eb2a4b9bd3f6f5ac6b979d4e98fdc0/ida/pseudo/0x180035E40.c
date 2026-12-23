__int64 __fastcall sub_180035E40(char *a1, unsigned int a2)
{
  int v4; // r10d
  char **v5; // r9
  char *v6; // rax
  int v7; // ecx
  int v8; // edx

  v4 = 0;
  v5 = &off_1803E2F10;
  while ( 1 )
  {
    v6 = a1;
    do
    {
      v7 = (unsigned __int8)v6[*v5 - a1];
      v8 = (unsigned __int8)*v6 - v7;
      if ( v8 != 0 )
        break;
      ++v6;
    }
    while ( v7 != 0 );
    if ( v8 == 0 )
      break;
    v5 += 2;
    ++v4;
    if ( (__int64)v5 >= (__int64)&qword_1803E3480 )
      goto LABEL_9;
  }
  a2 = (unsigned int)(&off_1803E2F10)[2 * v4 + 1];
LABEL_9:
  if ( v4 >= 87 )
    sub_180025630(4u, off_180492098, 175, (const char *)0x5F);
  return a2;
}
