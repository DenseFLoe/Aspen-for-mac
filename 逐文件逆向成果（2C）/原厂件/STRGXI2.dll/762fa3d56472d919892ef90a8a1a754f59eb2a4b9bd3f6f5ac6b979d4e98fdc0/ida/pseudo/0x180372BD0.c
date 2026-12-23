int __cdecl strncmp(const char *Str1, const char *Str2, size_t MaxCount)
{
  signed __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // rax
  bool v6; // cc
  __int64 v7; // rax

  v3 = Str2 - Str1;
  if ( MaxCount != 0 )
  {
    if ( ((unsigned __int8)Str1 & 7) == 0 )
    {
LABEL_7:
      while ( (((_WORD)Str1 + (_WORD)v3) & 0xFFFu) <= 0xFF8 )
      {
        v5 = *(_QWORD *)Str1;
        if ( *(_QWORD *)Str1 != *(_QWORD *)&Str1[v3] )
          break;
        Str1 += 8;
        v6 = MaxCount <= 8;
        MaxCount -= 8LL;
        if ( v6 || ((v5 - 0x101010101010101LL) & ~v5 & 0x8080808080808080uLL) != 0 )
          goto LABEL_11;
      }
    }
    while ( 1 )
    {
      v4 = *Str1;
      if ( *Str1 != Str1[v3] )
        return -(__int64)(v4 < (unsigned int)Str1[v3]) | 1;
      ++Str1;
      if ( --MaxCount == 0 || v4 == 0 )
        goto LABEL_11;
      if ( ((unsigned __int8)Str1 & 7) == 0 )
        goto LABEL_7;
    }
  }
  else
  {
LABEL_11:
    LODWORD(v7) = 0;
  }
  return v7;
}
