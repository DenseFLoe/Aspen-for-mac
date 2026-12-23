__int64 __fastcall sub_18021A3F0(char *a1, char *a2)
{
  char *v3; // rbx
  char v4; // al
  char v5; // r8
  __int64 v6; // r8
  __int64 result; // rax

  v3 = a1;
  sub_18021A730(a1, 34);
  v4 = sub_1802197A0(0, 34);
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
          sub_1801AADE0(4u, off_1804E7C98[0], 1045, (char *)0x31);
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
    result = sub_18021AD80(a2, a2, v6);
    if ( (_DWORD)result != 0 )
      break;
    v5 = *++v3;
    if ( v5 == 0 )
      return 0;
  }
  return result;
}
