int __cdecl sub_102325E0(FILE *Stream)
{
  FILE *v1; // edi
  _DWORD *bufsiz; // eax
  int v4; // esi
  unsigned int charbuf; // edx
  unsigned int v6; // ecx
  const char *base; // ecx
  const char *flag; // ecx
  wchar_t *v9; // ebx
  wchar_t *v10; // ecx
  __int16 v11; // ax

  v1 = Stream;
  if ( Stream == nullptr )
    return 2;
  if ( dword_10412E78 == nullptr )
    dword_10412E78 = CreateMutexW(nullptr, false, nullptr);
  if ( dword_10412E7C == nullptr )
    dword_10412E7C = CreateMutexW(nullptr, false, nullptr);
  if ( dword_10412E78 == nullptr
    || dword_10412E7C == nullptr
    || WaitForSingleObject(dword_10412E78, 0) == 258
    || WaitForSingleObject(dword_10412E7C, 0) == 258 )
  {
    return 15;
  }
  if ( byte_103D7370 != 0 )
  {
    if ( dword_10412E78 != nullptr )
      ReleaseMutex(dword_10412E78);
    if ( dword_10412E7C != nullptr )
      ReleaseMutex(dword_10412E7C);
    return 112;
  }
  else
  {
    bufsiz = (_DWORD *)v1->_bufsiz;
    v4 = 0;
    if ( bufsiz != nullptr )
    {
      charbuf = v1->_charbuf;
      v6 = 0;
      if ( charbuf != 0 )
      {
        do
        {
          if ( *bufsiz == 0 )
          {
            v4 = 101;
            goto LABEL_49;
          }
          ++v6;
          ++bufsiz;
        }
        while ( v6 < charbuf );
        if ( v1[1]._bufsiz < 0x3E8u )
        {
          v4 = 103;
          goto LABEL_49;
        }
        if ( byte_10412E71 == 0 )
        {
          if ( v1[1]._cnt < 0xE10u )
          {
            v4 = 104;
            goto LABEL_49;
          }
          if ( byte_10412E71 == 0 && v1[1]._base < (char *)0xE10 )
          {
            v4 = 105;
            goto LABEL_49;
          }
        }
        base = v1->_base;
        if ( base != nullptr && strlen(base) != 0 )
        {
          flag = (const char *)v1->_flag;
          if ( flag != nullptr && strlen(flag) != 0 )
          {
            if ( v1->_tmpfname == nullptr )
            {
              v4 = 111;
              goto LABEL_49;
            }
            if ( v1->_file != 0 && strlen((const char *)v1->_file) != 0 )
            {
              v9 = (wchar_t *)sub_1023A870((LPCCH)v1->_file);
              if ( v9 == nullptr )
                goto LABEL_42;
              _wfopen_s(&Stream, v9, L"ab+");
              v10 = v9;
              do
                v11 = *v10++;
              while ( v11 != 0 );
              memset(v9, 0, 2 * (v10 - (v9 + 1)));
              free(v9);
              if ( Stream == nullptr )
              {
LABEL_42:
                v4 = 11;
                goto LABEL_49;
              }
              fclose(Stream);
            }
            sub_10234320(v1);
            sub_10236430();
            dword_10412E74 = sub_1023F100() % 0x258u;
            sub_1023D0A0();
            byte_10412E70 = 1;
          }
          else
          {
            v4 = 107;
          }
        }
        else
        {
          v4 = 106;
        }
      }
      else
      {
        v4 = 102;
      }
    }
    else
    {
      v4 = 100;
    }
LABEL_49:
    if ( dword_10412E78 != nullptr )
      ReleaseMutex(dword_10412E78);
    if ( dword_10412E7C != nullptr )
      ReleaseMutex(dword_10412E7C);
    return v4;
  }
}
