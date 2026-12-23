__int64 __fastcall sub_1800348D0(_BYTE *a1)
{
  int v1; // edx
  __int64 result; // rax

  if ( dword_1804F68B8 != 0 && *a1 != 0 )
  {
    do
    {
      v1 = (unsigned __int8)*a1;
      result = (unsigned int)(v1 - 79);
      if ( (((_BYTE)v1 - 79) & 0xDF) != 0 )
      {
        result = (unsigned int)(v1 - 73);
        if ( (((_BYTE)v1 - 73) & 0xDF) != 0 )
        {
          if ( (((_BYTE)v1 - 76) & 0xDF) == 0 )
            *a1 = 46;
        }
        else
        {
          *a1 = 49;
        }
      }
      else
      {
        *a1 = 48;
      }
      ++a1;
    }
    while ( *a1 != 0 );
  }
  return result;
}
