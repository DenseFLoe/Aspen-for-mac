__int64 __fastcall sub_1802EA910(__int64 a1, char *a2)
{
  __int64 result; // rax
  char *i; // [rsp+20h] [rbp-18h]
  char *Block; // [rsp+48h] [rbp+10h]

  Block = a2;
  for ( i = a2; ; Block = i )
  {
    result = (unsigned int)i[25];
    if ( i[25] != 0 )
      break;
    sub_1802EA910(a1, *((_QWORD *)i + 2));
    i = *(char **)i;
    sub_18024B070((`<lambda_8b695f9820225e821433c25f6ed27cb8>` *)(Block + 32), 0);
    j_free(Block);
  }
  return result;
}
