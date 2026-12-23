__int64 __fastcall sub_180209E90(unsigned int a1)
{
  __int64 v1; // rsi
  unsigned int v3; // ebx
  int v4; // r14d
  int i; // ebp
  _DWORD *v6; // rax
  _DWORD *v7; // rdi
  __int64 result; // rax

  v1 = qword_18055FF58;
  v3 = 0;
  v4 = 0;
  for ( i = 3525; (unsigned int)sub_180220CB0(v1) == 0; v1 = sub_180220D00(v1) )
  {
    v6 = (_DWORD *)sub_180220CC0(v1);
    v7 = v6;
    if ( v6 != nullptr )
    {
      if ( *v6 != a1 )
        v3 = 3511;
      if ( v6[1] != 0 )
      {
        memset(&byte_180560220, 0, 0x200u);
        if ( qword_180551278 != nullptr )
        {
          v3 = qword_180551278(a1, v7 + 2, 40, &byte_180560220);
          if ( v3 == 0 )
            v4 = 1;
        }
        else
        {
          v3 = 3525;
        }
        sub_1801AADE0(2u, off_1804E4FC0, 384, "VLMcpdDeleteRecord returned with code %d ", v3);
      }
    }
  }
  if ( qword_180551278 != nullptr )
    i = qword_180551278(0, 0, 0, &byte_180560220);
  if ( v4 == 1 )
    return 3665;
  result = v3;
  if ( i == 0 )
    return 3665;
  return result;
}
