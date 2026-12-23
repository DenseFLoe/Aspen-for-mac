__int64 __fastcall sub_18003A830(char *String)
{
  __int64 result; // rax

  result = sub_1800284E0(String);
  if ( (_DWORD)result != 0 )
    return atoi(String) == 0;
  return result;
}
