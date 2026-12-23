char __thiscall __crt_stdio_input::format_string_parser<wchar_t>::scan_optional_field_width(
        __crt_stdio_input::format_string_parser<wchar_t> *this)
{
  int v2; // edi
  const wchar_t *v3; // edx
  unsigned int v4; // eax
  unsigned int v5; // ecx
  int v6; // ecx
  unsigned int v7; // eax
  unsigned __int64 v9; // rax
  wchar_t *v10; // ecx
  wchar_t *EndPtr; // [esp+8h] [ebp-4h] BYREF

  v2 = 48;
  v3 = *((const wchar_t **)this + 2);
  v4 = *v3;
  if ( (unsigned __int16)v4 < 0x30u )
    goto LABEL_41;
  if ( v4 < 0x3A )
    goto LABEL_3;
  v2 = 65296;
  if ( (unsigned __int16)v4 < 0xFF10u )
  {
    v2 = 1632;
    if ( (unsigned __int16)v4 < 0x660u )
      goto LABEL_41;
    if ( (unsigned __int16)v4 >= 0x66Au )
    {
      v2 = 1776;
      if ( (unsigned __int16)v4 < 0x6F0u )
        goto LABEL_41;
      if ( (unsigned __int16)v4 >= 0x6FAu )
      {
        v2 = 2406;
        if ( (unsigned __int16)v4 < 0x966u )
          goto LABEL_41;
        if ( (unsigned __int16)v4 >= 0x970u )
        {
          v2 = 2534;
          if ( (unsigned __int16)v4 < 0x9E6u )
            goto LABEL_41;
          if ( (unsigned __int16)v4 >= 0x9F0u )
          {
            v2 = 2662;
            if ( (unsigned __int16)v4 < 0xA66u )
              goto LABEL_41;
            if ( (unsigned __int16)v4 >= 0xA70u )
            {
              v2 = 2790;
              if ( (unsigned __int16)v4 < 0xAE6u )
                goto LABEL_41;
              if ( (unsigned __int16)v4 >= 0xAF0u )
              {
                v2 = 2918;
                if ( (unsigned __int16)v4 < 0xB66u )
                  goto LABEL_41;
                if ( (unsigned __int16)v4 >= 0xB70u )
                {
                  v2 = 3174;
                  if ( (unsigned __int16)v4 < 0xC66u )
                    goto LABEL_41;
                  if ( (unsigned __int16)v4 >= 0xC70u )
                  {
                    v2 = 3302;
                    if ( (unsigned __int16)v4 < 0xCE6u )
                      goto LABEL_41;
                    if ( (unsigned __int16)v4 >= 0xCF0u )
                    {
                      v2 = 3430;
                      if ( (unsigned __int16)v4 < 0xD66u )
                        goto LABEL_41;
                      if ( (unsigned __int16)v4 >= 0xD70u )
                      {
                        v2 = 3664;
                        if ( (unsigned __int16)v4 < 0xE50u )
                          goto LABEL_41;
                        if ( (unsigned __int16)v4 >= 0xE5Au )
                        {
                          v2 = 3792;
                          if ( (unsigned __int16)v4 < 0xED0u )
                            goto LABEL_41;
                          if ( (unsigned __int16)v4 >= 0xEDAu )
                          {
                            v2 = 3872;
                            if ( (unsigned __int16)v4 < 0xF20u )
                              goto LABEL_41;
                            if ( (unsigned __int16)v4 >= 0xF2Au )
                            {
                              v2 = 4160;
                              if ( (unsigned __int16)v4 < 0x1040u )
                                goto LABEL_41;
                              if ( (unsigned __int16)v4 >= 0x104Au )
                              {
                                v2 = 6112;
                                if ( (unsigned __int16)v4 < 0x17E0u )
                                  goto LABEL_41;
                                if ( (unsigned __int16)v4 >= 0x17EAu )
                                {
                                  v2 = 6160;
                                  if ( (unsigned __int16)v4 < 0x1810u || (unsigned __int16)v4 >= 0x181Au )
                                    goto LABEL_41;
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    goto LABEL_3;
  }
  if ( (unsigned __int16)v4 < 0xFF1Au )
  {
LABEL_3:
    v5 = v4 - v2;
    goto LABEL_40;
  }
  v5 = 0xFFFFFFFF;
LABEL_40:
  if ( v5 == -1 )
  {
LABEL_41:
    v6 = *v3;
    if ( v4 < 0x41 || v4 > 0x5A )
    {
      v7 = v4 - 97;
      if ( (unsigned int)(v6 - 97) > 0x19 )
      {
        v5 = 0xFFFFFFFF;
        goto LABEL_49;
      }
    }
    else
    {
      v7 = v4 - 97;
    }
    if ( v7 <= 0x19 )
      v6 -= 32;
    v5 = v6 - 55;
  }
LABEL_49:
  if ( v5 > 9 )
    return 1;
  EndPtr = nullptr;
  v9 = wcstoull(v3, &EndPtr, 10);
  if ( v9 != 0 )
  {
    v10 = EndPtr;
    if ( EndPtr != *((wchar_t **)this + 2) )
    {
      *((_QWORD *)this + 4) = v9;
      *((_DWORD *)this + 2) = v10;
      return 1;
    }
  }
  __crt_stdio_input::format_string_parser<wchar_t>::reset_token_state_for_error(this, 22);
  return 0;
}
