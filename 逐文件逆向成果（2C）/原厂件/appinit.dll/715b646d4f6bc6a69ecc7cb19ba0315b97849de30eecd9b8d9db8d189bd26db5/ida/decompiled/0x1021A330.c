int __stdcall sub_1021A330(char *name, int a2, int a3, __int16 a4, char *Destination, _DWORD *a6)
{
  int result; // eax
  int **i; // [esp+4h] [ebp-Ch]
  _DWORD *v8; // [esp+8h] [ebp-8h]
  struct hostent *v9; // [esp+Ch] [ebp-4h]

  v8 = a6;
  *a6 = 0;
  *Destination = 0;
  v9 = gethostbyname(name);
  if ( v9 != nullptr )
  {
    if ( v9->h_addrtype == 2 && v9->h_length == 4 )
    {
      for ( i = (int **)v9->h_addr_list; *i != nullptr; ++i )
      {
        *v8 = sub_1021A210(a2, a3, a4, **i);
        if ( *v8 == 0 )
          return 8;
        v8 = (_DWORD *)(*v8 + 28);
      }
    }
    strncpy_s(Destination, 0x401u, v9->h_name, 0x400u);
    return 0;
  }
  else
  {
    switch ( WSAGetLastError() )
    {
      case 11001:
      case 11004:
        result = 11001;
        break;
      case 11002:
        result = 11002;
        break;
      case 11003:
        result = 11003;
        break;
      default:
        result = 11001;
        break;
    }
  }
  return result;
}
