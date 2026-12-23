void sub_10283350()
{
  int (__stdcall *v0)(_DWORD, int, _DWORD, void *, size_t *); // esi
  int v1; // eax
  void *v2; // eax
  wchar_t *v3; // edi
  void *v4; // esi
  int v5; // eax
  void *v6; // esi
  int v7; // eax
  size_t Size; // [esp+0h] [ebp-74h] BYREF
  wchar_t Source[42]; // [esp+4h] [ebp-70h] BYREF
  _DWORD v10[6]; // [esp+58h] [ebp-1Ch] BYREF

  Size = 144;
  v10[0] = -2109540380;
  v10[1] = 88535022;
  v10[2] = 893790580;
  v10[3] = 1682347640;
  v10[4] = -1102669204;
  v10[5] = 1036533089;
  memset(Source, 0, 0x52u);
  if ( dword_104DE2E0 == nullptr )
    dword_104DE2E0 = malloc(0x90u);
  v0 = (int (__stdcall *)(_DWORD, int, _DWORD, void *, size_t *))sub_10271DF0();
  if ( v0 != nullptr && dword_104DE2E0 != nullptr )
  {
    v1 = v0(0, 15, 0, dword_104DE2E0, &Size);
    if ( v1 != 111 )
      goto LABEL_10;
    if ( dword_104DE2E0 != nullptr )
    {
      free(dword_104DE2E0);
      dword_104DE2E0 = nullptr;
    }
    v2 = malloc(Size);
    dword_104DE2E0 = v2;
    if ( v2 != nullptr )
    {
      v1 = v0(0, 15, 0, v2, &Size);
LABEL_10:
      if ( v1 != 0 )
      {
        if ( dword_104DE2E0 != nullptr )
        {
          free(dword_104DE2E0);
          dword_104DE2E0 = nullptr;
        }
      }
      else
      {
        v3 = (wchar_t *)sub_1027C230((int)v10, nullptr, nullptr, 0);
        if ( v3 != nullptr )
        {
          v4 = dword_104DE2E0;
          if ( dword_104DE2E0 != nullptr )
          {
            do
            {
              if ( (unsigned __int16)word_104DE440 >= 4u )
                break;
              v5 = *((_DWORD *)v4 + 16);
              if ( (v5 == 6
                 || v5 == 71
                 || v5 == 55
                 || v5 == 62
                 || v5 == 69
                 || v5 == 117
                 || v5 == 135
                 || v5 == 136
                 || v5 == 258)
                && *((_DWORD *)v4 + 17) == 1
                && sub_1027B7F0(*((wchar_t **)v4 + 9), v3) == nullptr
                && sub_10263480(*((wchar_t **)v4 + 9)) == 0 )
              {
                memset(Source, 0, 0x52u);
                sub_1027B390(Source, 0x28u, (int)v4 + 44, *((_DWORD *)v4 + 13));
                sub_10282ED0(Source, 0);
              }
              v4 = *((void **)v4 + 2);
            }
            while ( v4 != nullptr );
            v6 = dword_104DE2E0;
            if ( dword_104DE2E0 != nullptr )
            {
              do
              {
                if ( (unsigned __int16)word_104DE440 >= 4u )
                  break;
                v7 = *((_DWORD *)v6 + 16);
                if ( (v7 == 6
                   || v7 == 71
                   || v7 == 55
                   || v7 == 62
                   || v7 == 69
                   || v7 == 117
                   || v7 == 135
                   || v7 == 136
                   || v7 == 258)
                  && *((_DWORD *)v6 + 17) == 2
                  && sub_1027B7F0(*((wchar_t **)v6 + 9), v3) == nullptr
                  && sub_10263480(*((wchar_t **)v6 + 9)) == 0 )
                {
                  memset(Source, 0, 0x52u);
                  sub_1027B390(Source, 0x28u, (int)v6 + 44, *((_DWORD *)v6 + 13));
                  sub_10282ED0(Source, 1);
                }
                v6 = *((void **)v6 + 2);
              }
              while ( v6 != nullptr );
              if ( dword_104DE2E0 != nullptr )
              {
                free(dword_104DE2E0);
                dword_104DE2E0 = nullptr;
              }
            }
          }
          sub_1027BC80(v3);
        }
        else if ( dword_104DE2E0 != nullptr )
        {
          free(dword_104DE2E0);
          dword_104DE2E0 = nullptr;
        }
      }
    }
  }
}
