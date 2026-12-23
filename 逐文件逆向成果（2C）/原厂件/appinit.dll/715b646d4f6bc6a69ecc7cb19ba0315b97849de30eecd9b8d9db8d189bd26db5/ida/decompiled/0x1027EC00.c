int sub_1027EC00()
{
  int result; // eax
  wchar_t *v1; // esi
  unsigned __int8 (__stdcall *v2)(int, wchar_t *, size_t *); // esi
  wchar_t *v3; // edi
  wchar_t *v4; // esi
  int (__stdcall *v5)(int, wchar_t *, wchar_t **); // esi
  int (__stdcall *v6)(char *, size_t *); // edi
  char *v7; // esi
  size_t v8; // eax
  int v9; // eax
  wchar_t *v10; // eax
  int (__stdcall *v11)(_DWORD, int, size_t *); // edi
  int v12; // eax
  void (__stdcall *v13)(size_t); // esi
  int v14; // edi
  int *v15; // esi
  wchar_t *v16; // ebx
  wchar_t *Context; // [esp+0h] [ebp-614h] BYREF
  size_t Size; // [esp+4h] [ebp-610h] BYREF
  wchar_t String[512]; // [esp+8h] [ebp-60Ch] BYREF
  wchar_t Source[256]; // [esp+408h] [ebp-20Ch] BYREF
  _DWORD v21[2]; // [esp+608h] [ebp-Ch] BYREF

  if ( dword_104D542C == 0 || (result = sub_1026E130(0x80000)) != 0 )
  {
    dword_104DAA30 = 0;
    dword_104DAA34 = 0;
    dword_104DAA38 = 0;
    dword_104DAA3C = 0;
    dword_104DAA44 = 0;
    memset(&word_104D5220, 0, 0x202u);
    if ( sub_102602D0() )
    {
      v1 = (wchar_t *)sub_1027BCD0(0x407u);
      sub_1027ACC0(&word_104D5220, 0x100u, v1);
      sub_1027BC80(v1);
      word_104D5428 = 1;
      dword_104D542C = 1;
      dword_104D5424 = 1;
      return 1;
    }
    dword_104D51C0 = sub_1027BCD0(0x3EBu);
    dword_104D51C4 = sub_1027BCD0(0x3F0u);
    dword_104D51C8 = 7;
    dword_104D51CC = 0;
    dword_104D51D0 = sub_1027BCD0(0x3EBu);
    dword_104D51D4 = sub_1027BCD0(0x3EFu);
    dword_104D51D8 = 7;
    dword_104D51DC = 0;
    dword_104D51E0 = sub_1027BCD0(0x3ECu);
    dword_104D51E4 = sub_1027BCD0(0x3F0u);
    dword_104D51E8 = 7;
    dword_104D51EC = 0;
    dword_104D51F0 = sub_1027BCD0(0x3ECu);
    dword_104D51F4 = sub_1027BCD0(0x3EFu);
    dword_104D51F8 = 7;
    dword_104D51FC = 0;
    dword_104D5200 = sub_1027BCD0(0x409u);
    dword_104D5204 = sub_1027BCD0(0x3F1u);
    dword_104D5208 = 6;
    dword_104D520C = 0;
    dword_104D5210 = sub_1027BCD0(0x40Au);
    dword_104D5214 = sub_1027BCD0(0x3F2u);
    dword_104D5218 = 6;
    dword_104D521C = 0;
    word_104D5428 = 0;
    dword_104D542C = 0;
    dword_104D5424 = 0;
    memset(&word_104D5430, 0, 0x200u);
    memset(word_104D5630, 0, 0x4000u);
    dword_104DAA38 = 0;
    memset(word_104D9630, 0, sizeof(word_104D9630));
    dword_104DAA3C = 0;
    memset(&word_10548020, 0, 0x4100u);
    memset(&word_10543EA0, 0, 0x4180u);
    Size = 512;
    if ( dword_104DAA30 < 32 )
    {
      v2 = (unsigned __int8 (__stdcall *)(int, wchar_t *, size_t *))sub_10274560();
      if ( v2 != nullptr )
      {
        memset(String, 0, sizeof(String));
        if ( v2(12, String, &Size) != 0 )
        {
          Context = nullptr;
          v21[0] = -481111581;
          v21[1] = -230232082;
          v3 = (wchar_t *)sub_1027C230((int)v21, nullptr, nullptr, 0);
          v4 = wcstok_s(String, v3, &Context);
          sub_1027BC80(v3);
          sub_1027E150(v4, 8, 1);
        }
      }
    }
    sub_1027F270();
    Context = (wchar_t *)256;
    if ( dword_104DAA30 < 32 )
    {
      v5 = (int (__stdcall *)(int, wchar_t *, wchar_t **))sub_10271FC0();
      if ( v5 != nullptr )
      {
        memset(Source, 0, sizeof(Source));
        if ( v5(6, Source, &Context) != 0 )
          sub_1027E150(Source, 9, 2);
      }
      else
      {
        dword_104D542C = 0;
      }
    }
    if ( sub_1026E1E0() == 0 )
    {
LABEL_28:
      sub_1027E2D0();
      if ( dword_104D542C == 0 )
      {
        v9 = dword_104DAA30;
        if ( dword_104DAA30 < 32 )
        {
          v10 = (wchar_t *)sub_102620E0();
          sub_1027E150(v10, 8, 10);
          v9 = dword_104DAA30;
        }
        Size = 0;
        if ( v9 < 32 )
        {
          v11 = (int (__stdcall *)(_DWORD, int, size_t *))sub_10275DE0();
          v12 = sub_10275A50();
          v13 = (void (__stdcall *)(size_t))v12;
          if ( v11 != nullptr && v12 != 0 )
          {
            if ( v11(0, 100, &Size) == 0 )
            {
              memset(&String[256], 0, 0x200u);
              sub_1027ACC0(&String[256], 0x100u, *(wchar_t **)(Size + 8));
              sub_1027E150(&String[256], 8, 3);
            }
            if ( Size != 0 )
              v13(Size);
          }
          else
          {
            dword_104D542C = 0;
          }
        }
        sub_1027E2D0();
        if ( dword_104D542C == 0 )
        {
          if ( sub_1026E130(0x40000) )
            sub_1027F570();
          sub_1027E2D0();
          if ( dword_104D542C == 0 )
          {
            if ( dword_104DAA38 <= 0 )
              goto LABEL_47;
            v14 = 0;
            dword_104DAA30 = 0;
            v15 = dword_10548220;
            v16 = word_104D5630;
            do
            {
              sub_1027ACC0((wchar_t *)v15 - 256, 0x100u, v16);
              ++dword_104DAA30;
              v15 += 130;
              ++v14;
              *(v15 - 130) = 3;
              v16 += 256;
            }
            while ( v14 < dword_104DAA38 );
            sub_1027E2D0();
            if ( dword_104D542C == 0 )
            {
LABEL_47:
              if ( word_104D5430 != 0 )
              {
                sub_1027ACC0(&word_104D5220 + 257 * (unsigned __int16)word_104D5428, 0x100u, &word_104D5430);
                sub_1027A990(&word_104D5220);
                ++word_104D5428;
              }
              dword_104D542C = 1;
              return (int)sub_1027EA90();
            }
          }
        }
      }
LABEL_50:
      sub_1027A990(&word_104D5220);
      return (int)sub_1027EA90();
    }
    if ( dword_104DAA30 < 32 )
    {
      memset(&Source[128], 0, 0x100u);
      Size = 584;
      v6 = (int (__stdcall *)(char *, size_t *))sub_10273A80();
      if ( v6 == nullptr || (v7 = (char *)malloc(Size)) == nullptr )
      {
LABEL_26:
        memset(&String[256], 0, 0x200u);
        v8 = sub_1027AFC0(&Source[128]);
        sub_1027A910(nullptr, &String[256], 0x100u, (char *)&Source[128], v8);
        sub_1027E150(&String[256], 5, 7);
        goto LABEL_27;
      }
      if ( v6(v7, &Size) != 111 || (free(v7), (v7 = (char *)malloc(Size)) != nullptr) )
      {
        if ( v6(v7, &Size) == 0 && sub_1027AC60((char *)&Source[128], 0x100u, v7 + 132) )
        {
          if ( v7 != nullptr )
            free(v7);
          goto LABEL_26;
        }
        if ( v7 != nullptr )
          free(v7);
      }
    }
LABEL_27:
    sub_1027E2D0();
    if ( dword_104D542C != 0 )
      goto LABEL_50;
    goto LABEL_28;
  }
  return result;
}
