char __thiscall __crt_stdio_input::format_string_parser<char>::scan_optional_field_width(
        __crt_stdio_input::format_string_parser<char> *this)
{
  const char *v2; // edx
  char v3; // cl
  unsigned int v4; // eax
  unsigned __int64 v6; // rax
  char *v7; // ecx
  char *EndPtr; // [esp+4h] [ebp-4h] BYREF

  v2 = *((const char **)this + 2);
  v3 = *v2;
  if ( (unsigned __int8)(*v2 - 48) > 9u )
  {
    if ( (unsigned __int8)(v3 - 97) > 0x19u )
    {
      if ( (unsigned __int8)(v3 - 65) > 0x19u )
        v4 = 0xFFFFFFFF;
      else
        v4 = v3 - 55;
    }
    else
    {
      v4 = v3 - 87;
    }
  }
  else
  {
    v4 = v3 - 48;
  }
  if ( v4 > 9 )
    return 1;
  EndPtr = nullptr;
  v6 = _strtoui64(v2, &EndPtr, 10);
  if ( v6 == 0 || (v7 = EndPtr, EndPtr == *((char **)this + 2)) )
  {
    *((_DWORD *)this + 4) = 0;
    *((_WORD *)this + 10) = 0;
    *((_BYTE *)this + 22) = 0;
    *((_DWORD *)this + 6) = 0;
    *((_DWORD *)this + 7) = 0;
    *((_DWORD *)this + 8) = 0;
    *((_BYTE *)this + 36) = 0;
    *((_DWORD *)this + 10) = 0;
    *((_DWORD *)this + 3) = 22;
    return 0;
  }
  else
  {
    *((_QWORD *)this + 3) = v6;
    *((_DWORD *)this + 2) = v7;
    return 1;
  }
}
