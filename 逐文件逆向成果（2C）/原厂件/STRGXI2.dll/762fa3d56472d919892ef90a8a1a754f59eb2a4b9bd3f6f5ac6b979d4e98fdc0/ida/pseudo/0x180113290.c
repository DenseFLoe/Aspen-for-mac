__int64 __fastcall sub_180113290(char *a1, char *a2)
{
  char *v3; // rbx
  char v4; // al
  char v5; // r8
  __int64 v6; // r8
  __int64 result; // rax

  v3 = a1;
  sub_1801135D0(a1, 34);
  v4 = sub_180112640(0, 34);
  a2[1] = 0;
  *a2 = v4;
  v5 = *v3;
  if ( *v3 == 0 )
    return 0;
  while ( 1 )
  {
    if ( (unsigned __int8)(v5 - 65) > 0x19u )
    {
      if ( (unsigned __int8)(v5 - 97) > 0x19u )
      {
        if ( (unsigned __int8)(v5 - 50) > 7u )
        {
          sub_180025630(4u, off_1804AE4E8[0], 1045, (const char *)0x31);
          v6 = 0xFFFFFFFFLL;
        }
        else
        {
          v6 = (unsigned int)(v5 - 24);
        }
      }
      else
      {
        v6 = (unsigned int)(v5 - 97);
      }
    }
    else
    {
      v6 = (unsigned int)(v5 - 65);
    }
    result = sub_180113C20(a2, a2, v6);
    if ( (_DWORD)result != 0 )
      break;
    v5 = *++v3;
    if ( v5 == 0 )
      return 0;
  }
  return result;
}
