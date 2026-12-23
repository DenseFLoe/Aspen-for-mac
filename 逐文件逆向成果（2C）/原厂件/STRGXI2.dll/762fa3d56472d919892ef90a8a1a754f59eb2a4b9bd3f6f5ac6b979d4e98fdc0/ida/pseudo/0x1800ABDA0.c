__int64 __fastcall sub_1800ABDA0(char *Str2, int a2, unsigned int a3)
{
  unsigned int v6; // ebx
  _OWORD *v7; // rax
  _OWORD *v8; // rdi

  if ( Str2 != nullptr )
  {
    v7 = sub_180025470(0xE74u);
    v8 = v7;
    if ( v7 != nullptr )
    {
      memset(v7, 0, 0xE74u);
      if ( (unsigned int)sub_1800AA8B0(v8, (__int64)Str2, a2, a3) != 0 )
        v6 = 14;
      else
        v6 = sub_1800ABAD0(0xAu, (char *)v8 + 16, (char *)v8 + 80, *((_DWORD *)v8 + 2), Str2, 0, 0, a2, 1);
      free(v8);
    }
    else
    {
      sub_180025630(4u, off_1804A3038, 428, (const char *)0x12);
      v6 = 2;
    }
  }
  else
  {
    v6 = 15;
  }
  if ( !__uncaught_exception() || v6 != 0 )
    return v6;
  else
    return sub_180058CE0((__int64)Str2);
}
