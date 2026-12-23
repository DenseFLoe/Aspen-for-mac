int __fastcall sub_180042550(char *Destination, char *a2, char *a3, _DWORD *a4)
{
  char v8; // al
  int result; // eax

  v8 = sub_18001DBC0();
  if ( (v8 & 1) != 0 )
  {
    *a4 = 0;
    result = sub_18001FEB0(Destination, a3);
    if ( result == -1 )
    {
      *a4 = 1;
      return sub_18001FEB0(a2, a3);
    }
  }
  else if ( (v8 & 2) != 0 )
  {
    *a4 = 0;
    if ( stricmp(Destination, a3) == 0 )
    {
      return 0;
    }
    else
    {
      *a4 = 1;
      return stricmp(a2, a3);
    }
  }
  else
  {
    return 1;
  }
  return result;
}
