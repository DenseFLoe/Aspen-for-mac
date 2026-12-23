__int64 __fastcall sub_18004C420(char *a1, char *a2, char *a3, int a4, char *a5)
{
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  LODWORD(v11[0]) = 1;
  if ( (unsigned int)sub_18001C430() == 1 )
    return 3521;
  if ( (unsigned int)sub_18001C430() != 2 )
    return sub_18004E110((int)a1, (int)a2, (int)a3, a4, a5);
  result = sub_180098AB0(a1, a2, (__int64)v11);
  switch ( (_DWORD)result )
  {
    case 0:
    case 0x53:
      if ( (unsigned int)sub_1800793E0(a5, v10) == 215 )
        return sub_180098960(a1, a2, a3, (int)a5, 0);
      else
        return 9003;
    case 0xDBA:
      return sub_180098960(a1, a2, a3, (int)a5, 1);
    case 0xDCB:
      return 242;
    default:
      return result;
  }
}
