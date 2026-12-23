int __cdecl strcmp(const char *Str1, const char *Str2)
{
  signed __int64 v2; // rdx
  unsigned __int8 v3; // al
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = Str2 - Str1;
  if ( ((unsigned __int8)Str1 & 7) != 0 )
  {
comp_head_loop_begin:
    while ( 1 )
    {
      v3 = *Str1;
      if ( *Str1 != Str1[v2] )
        return -(__int64)(v3 < (unsigned int)Str1[v2]) | 1;
      ++Str1;
      if ( v3 == 0 )
        goto return_equal;
      if ( ((unsigned __int8)Str1 & 7) == 0 )
        goto _qword_loop_begin;
    }
  }
  else
  {
    do
    {
_qword_loop_begin:
      if ( (((_WORD)Str1 + (_WORD)v2) & 0xFFFu) > 0xFF8 )
        goto comp_head_loop_begin;
      v4 = *(_QWORD *)Str1;
      if ( *(_QWORD *)Str1 != *(_QWORD *)&Str1[v2] )
        goto comp_head_loop_begin;
      Str1 += 8;
    }
    while ( ((v4 - 0x101010101010101LL) & ~v4 & 0x8080808080808080uLL) == 0 );
return_equal:
    LODWORD(v5) = 0;
  }
  return v5;
}
