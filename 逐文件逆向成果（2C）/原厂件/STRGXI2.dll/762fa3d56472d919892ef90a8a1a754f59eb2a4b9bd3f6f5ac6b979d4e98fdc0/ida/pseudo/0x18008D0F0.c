__int64 __fastcall sub_18008D0F0(char *a1, size_t a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // rbp
  char *v8; // rdi
  unsigned int v9; // ebx
  int v10; // ebx
  __int64 v11; // rsi
  char *v12; // rcx
  char v13; // al
  int v14; // eax
  char v15[8]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v16; // [rsp+70h] [rbp+8h] BYREF
  FILE *Stream; // [rsp+88h] [rbp+20h] BYREF

  *a1 = 0;
  *(_QWORD *)v15 = 0;
  result = sub_1800969A0(a3, &v16);
  if ( (_DWORD)result == 0 )
  {
    v7 = sub_1800959D0(v16);
    v8 = (char *)sub_180025470((unsigned int)(a2 + 1));
    if ( v8 != nullptr )
    {
      v9 = sub_180096940(a3, &Stream);
      if ( v9 != 0 )
      {
        free(v8);
        sub_180081F10(v7, (__int64)&off_1804AAC00, 810, 2);
        return v9;
      }
      else if ( ftell(Stream) == -1 )
      {
        free(v8);
        sub_180081F10(v7, (__int64)&off_1804AAC00, 818, 2);
        return 818;
      }
      else
      {
        v10 = 1;
        if ( (unsigned int)sub_18008CE80(v8, 1u, a2, a3, (size_t *)v15) != 0 )
        {
          sub_180081F10(v7, (__int64)&off_1804AAC00, 817, 2);
          free(v8);
          return 817;
        }
        else
        {
          v11 = *(_QWORD *)v15;
          *a1 = *v8;
          if ( (int)v11 > 1 )
          {
            v12 = v8 + 1;
            while ( *(v12 - 1) != 10 )
            {
              v13 = *v12;
              ++v10;
              ++v12;
              v12[a1 - v8 - 1] = v13;
              if ( v10 >= (int)v11 )
                goto LABEL_16;
            }
            a1[v10] = 0;
          }
LABEL_16:
          a1[v11] = 0;
          v14 = ftell(Stream);
          if ( v14 == -1 || fseek(Stream, v10 + v14 - v11, 0) < 0 )
          {
            sub_180081F10(v7, (__int64)&off_1804AAC00, 818, 2);
            free(v8);
            return 818;
          }
          else
          {
            result = sub_180096AC0(a3, Stream);
            if ( (_DWORD)result == 0 )
            {
              free(v8);
              return 0;
            }
          }
        }
      }
    }
    else
    {
      sub_180081F10(v7, (__int64)&off_1804AAC00, 818, 2);
      return 818;
    }
  }
  return result;
}
