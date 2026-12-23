CHAR *sub_10010471()
{
  CHAR *result; // eax

  if ( dword_104F6D9C != 0 )
  {
    if ( *(_DWORD *)(dword_104F6D9C + 24) == 0
      || strcmp(*(const char **)(dword_104F6D9C + 24), "none") == 0
      || strcmp(*(const char **)(dword_104F6D9C + 24), "stdout") == 0
      || strcmp(*(const char **)(dword_104F6D9C + 24), "stderr") == 0 )
    {
      return nullptr;
    }
    else
    {
      result = nullptr;
      if ( **(_BYTE **)(dword_104F6D9C + 24) != 0 )
        return *(CHAR **)(dword_104F6D9C + 24);
    }
  }
  else
  {
    result = MultiByteStr;
    if ( MultiByteStr[0] == 0 )
      return nullptr;
  }
  return result;
}
