DName *__fastcall DName::DName(DName *this, char **a2, char a3)
{
  const char *v4; // rdx
  int v7; // r8d
  const char *v8; // r9
  char v9; // cl
  __int64 v10; // r10
  char v11; // cl

  *(_QWORD *)this = 0;
  *((_BYTE *)this + 8) = 0;
  *((_DWORD *)this + 2) &= 0xFFFF00FF;
  v4 = *a2;
  if ( v4 != nullptr )
  {
    if ( *v4 != 0 )
    {
      v7 = 0;
      do
      {
        v8 = *a2;
        v9 = **a2;
        if ( v9 == a3 )
          break;
        if ( (unsigned __int8)(v9 - 36) <= 0x3Bu )
        {
          v10 = 0x87FFFFFE53FF201LL;
          if ( _bittest64(&v10, (unsigned __int8)(v9 - 36)) )
            continue;
        }
        if ( (unsigned __int8)(v9 - 97) > 0x19u
          && (unsigned __int8)(v9 + 0x80) > 0x7Eu
          && (dword_1805508DC & 0x10000) == 0 )
        {
          *((_BYTE *)this + 8) = 2;
          return this;
        }
        ++v7;
        *a2 = (char *)(v8 + 1);
      }
      while ( v8[1] != 0 );
      DName::doPchar(this, v4, v7);
      v11 = **a2;
      if ( v11 != 0 )
      {
        ++*a2;
        if ( v11 != a3 )
        {
          *(_QWORD *)this = 0;
          *((_BYTE *)this + 8) = 3;
        }
      }
      else if ( *((_BYTE *)this + 8) == 0 )
      {
        *((_BYTE *)this + 8) = 1;
      }
    }
    else
    {
      *((_BYTE *)this + 8) = 1;
    }
  }
  else
  {
    *((_BYTE *)this + 8) = 2;
  }
  return this;
}
