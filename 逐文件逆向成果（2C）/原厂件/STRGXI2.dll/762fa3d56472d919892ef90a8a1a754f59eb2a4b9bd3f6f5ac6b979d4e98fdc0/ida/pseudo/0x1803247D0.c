// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1803247D0(__int64 a1, const char *a2, void **a3)
{
  char *String; // [rsp+20h] [rbp-1D8h]
  char *Stringa; // [rsp+20h] [rbp-1D8h]
  char *Stringb; // [rsp+20h] [rbp-1D8h]
  char *Stringc; // [rsp+20h] [rbp-1D8h]
  unsigned int v8; // [rsp+28h] [rbp-1D0h]
  unsigned int i; // [rsp+2Ch] [rbp-1CCh]
  unsigned int j; // [rsp+30h] [rbp-1C8h]
  unsigned int v11; // [rsp+34h] [rbp-1C4h]
  __int64 Size; // [rsp+38h] [rbp-1C0h]
  size_t Sizea; // [rsp+38h] [rbp-1C0h]
  unsigned int k; // [rsp+40h] [rbp-1B8h]
  unsigned int v15; // [rsp+44h] [rbp-1B4h]
  void *v16; // [rsp+48h] [rbp-1B0h]
  char *Destination; // [rsp+50h] [rbp-1A8h]
  char *Destinationa; // [rsp+50h] [rbp-1A8h]
  unsigned __int64 SizeInBytes; // [rsp+58h] [rbp-1A0h]
  rsize_t SizeInBytesa; // [rsp+58h] [rbp-1A0h]
  void *Block; // [rsp+60h] [rbp-198h]
  void *v22; // [rsp+68h] [rbp-190h]
  unsigned int *v23; // [rsp+70h] [rbp-188h]
  rsize_t MaxCount; // [rsp+78h] [rbp-180h]
  rsize_t MaxCounta; // [rsp+78h] [rbp-180h]
  __int64 v26; // [rsp+80h] [rbp-178h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v27; // [rsp+90h] [rbp-168h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v28; // [rsp+98h] [rbp-160h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v29; // [rsp+A8h] [rbp-150h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v30; // [rsp+B0h] [rbp-148h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v31; // [rsp+B8h] [rbp-140h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v32; // [rsp+C8h] [rbp-130h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v33; // [rsp+D8h] [rbp-120h]
  char v34[32]; // [rsp+100h] [rbp-F8h] BYREF
  char v35[32]; // [rsp+120h] [rbp-D8h] BYREF
  char v36[32]; // [rsp+140h] [rbp-B8h] BYREF
  char v37[32]; // [rsp+160h] [rbp-98h] BYREF
  char v38[32]; // [rsp+180h] [rbp-78h] BYREF
  char v39[32]; // [rsp+1A0h] [rbp-58h] BYREF
  _BYTE v40[32]; // [rsp+1C0h] [rbp-38h] BYREF

  v8 = 0;
  v11 = 0;
  v26 = 0;
  v15 = 0;
  Block = nullptr;
  v22 = nullptr;
  v23 = nullptr;
  v16 = nullptr;
  for ( String = (char *)a2; ; String = Stringa + 2 )
  {
    Stringa = strchr(String, 37);
    if ( Stringa == nullptr )
      break;
    ++v11;
  }
  if ( v11 != 0 )
  {
    Size = 8LL * v11;
    Block = malloc(Size);
    if ( Block != nullptr )
    {
      memset(Block, 0, Size);
      v22 = malloc(Size);
      if ( v22 != nullptr )
      {
        memset(v22, 0, Size);
        v16 = malloc(Size);
        if ( v16 != nullptr )
        {
          memset(v16, 0, Size);
          v23 = (unsigned int *)malloc(Size);
          if ( v23 != nullptr )
          {
            memset(v23, 0, Size);
            Stringb = (char *)a2;
            while ( 1 )
            {
              Stringb = strchr(Stringb, 37);
              if ( Stringb == nullptr )
                break;
              if ( isdigit(Stringb[1]) != 0 )
              {
                *((_QWORD *)Block + v15) = Stringb;
                Stringb += 2;
                v23[v15] = atoi(Stringb);
                do
                  ++Stringb;
                while ( isdigit(*Stringb) != 0 );
                *((_QWORD *)v22 + v15++) = Stringb;
              }
            }
            for ( i = 0; i < v11; ++i )
            {
              *((_QWORD *)v16 + i) = sub_1803250A0(a1, v23[i], 0, 0);
              if ( *((_QWORD *)v16 + i) == 0 )
              {
                v33 = sub_1802584D0(
                        (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
                        i);
                v27 = (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)sub_180243F10((__int64)v39, (__int64)"SLMLog:GetMessageString could not find parameter string for insert ", (__int64)v33);
                sub_1802E9DE0(v27);
                std::string::_Tidy(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40,
                  1,
                  0);
                v8 = 87;
                goto LABEL_32;
              }
              v26 += strlen(*((const char **)v16 + i));
            }
            Stringc = (char *)a2;
            Sizea = strlen(a2) + v26 + 1;
            *a3 = malloc(Sizea);
            if ( *a3 != nullptr )
            {
              memset(*a3, 0, Sizea);
              SizeInBytes = Sizea / 2;
              Destination = (char *)*a3;
              for ( j = 0; j < v11; ++j )
              {
                MaxCount = *((_QWORD *)Block + j) - (_QWORD)Stringc;
                strncpy_s(Destination, SizeInBytes, Stringc, MaxCount);
                Stringc = *((char **)v22 + j);
                SizeInBytesa = SizeInBytes - MaxCount;
                Destinationa = &Destination[MaxCount];
                strcpy_s(Destinationa, SizeInBytesa, *((const char **)v16 + j));
                MaxCounta = strlen(*((const char **)v16 + j));
                SizeInBytes = SizeInBytesa - MaxCounta;
                Destination = &Destinationa[MaxCounta];
              }
              strcpy_s(Destination, SizeInBytes, Stringc);
            }
            else
            {
              v30 = sub_180234B70(
                      (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v36,
                      "SLMLog:Failed to allocate memory for pFinalMessage.");
              sub_1802E9DE0(v30);
              v8 = 14;
            }
          }
          else
          {
            v32 = sub_180234B70(
                    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v37,
                    "SLMLog:Failed to allocate memory for pParameterIDs.\n");
            sub_1802E9DE0(v32);
            v8 = 14;
          }
        }
        else
        {
          v31 = sub_180234B70(
                  (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v34,
                  "SLMLog:Failed to allocate memory for pEndingAddresses.\n");
          sub_1802E9DE0(v31);
          v8 = 14;
        }
      }
      else
      {
        v29 = sub_180234B70(
                (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v38,
                "SLMLog:Failed to allocate memory for pEndingAddresses.");
        sub_1802E9DE0(v29);
        v8 = 14;
      }
    }
    else
    {
      v28 = sub_180234B70(
              (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v35,
              "SLMLog:Failed to allocate memory for pStartingAddresses.");
      sub_1802E9DE0(v28);
      v8 = 14;
    }
  }
  else
  {
    *a3 = nullptr;
  }
LABEL_32:
  if ( v8 != 0 )
    *a3 = (void *)a2;
  if ( Block != nullptr )
    free(Block);
  if ( v22 != nullptr )
    free(v22);
  if ( v23 != nullptr )
    free(v23);
  for ( k = 0; k < v11; ++k )
  {
    if ( *((_QWORD *)v16 + k) != 0 )
      LocalFree(*((HLOCAL *)v16 + k));
  }
  return v8;
}
