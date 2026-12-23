int __cdecl sub_10245A60(_QWORD *a1, const char *a2, int a3)
{
  int v3; // eax
  const char *v4; // ecx
  __int64 v6; // [esp+0h] [ebp-8h] BYREF

  v3 = a3;
  v4 = a2;
  if ( a3 == 0 )
  {
    if ( *a2 == 48 )
    {
      switch ( a2[1] )
      {
        case 'n':
        case 't':
          v3 = 10;
          v4 = a2 + 2;
          break;
        case 'o':
          v3 = 8;
          v4 = a2 + 2;
          break;
        case 'x':
          v3 = 16;
          v4 = a2 + 2;
          break;
        default:
          goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      v3 = 10;
    }
  }
  if ( sub_102458B0((int *)&v6, v4, v3) == 0 )
    return 0;
  *a1 = v6;
  return 1;
}
