int *tzset_nolock()
{
  int v0; // esi
  int v1; // r15d
  LPSTR *v2; // r14
  UINT v3; // ebx
  const char *v4; // rax
  const char *v5; // rdi
  size_t v6; // rax
  size_t v7; // rax
  int v8; // ebx
  int v9; // ebx
  int v10; // ebx
  int *result; // rax
  const char *v12; // rdi
  int v13; // edx
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  int v17; // ebx
  int v18; // [rsp+90h] [rbp+8h] BYREF
  int v19; // [rsp+98h] [rbp+10h] BYREF
  int v20; // [rsp+A0h] [rbp+18h] BYREF
  BOOL UsedDefaultChar; // [rsp+A8h] [rbp+20h] BYREF

  v18 = 0;
  v19 = 0;
  v20 = 0;
  v0 = 0;
  v1 = 0;
  lock(7);
  v2 = (LPSTR *)sub_18038BAE4();
  if ( (unsigned int)sub_18038BB4C(&v18) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (unsigned int)sub_18038BAEC(&v19) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  if ( (unsigned int)sub_18038BB1C(&v20) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
  v3 = __lc_codepage_func();
  dword_18054FAFC = 0;
  dword_1804D6FA0 = -1;
  dword_1804D6F90 = -1;
  v4 = (const char *)getenv_helper_nolock("TZ");
  v5 = v4;
  if ( v4 == nullptr || *v4 == 0 )
  {
    if ( qword_18054FAF0 != nullptr )
    {
      free(qword_18054FAF0);
      qword_18054FAF0 = nullptr;
    }
    if ( GetTimeZoneInformation(&TimeZoneInformation) != -1 )
    {
      dword_18054FAFC = 1;
      v18 = 60 * TimeZoneInformation.Bias;
      if ( TimeZoneInformation.StandardDate.wMonth != 0 )
        v18 = 60 * TimeZoneInformation.StandardBias + 60 * TimeZoneInformation.Bias;
      if ( TimeZoneInformation.DaylightDate.wMonth != 0 && TimeZoneInformation.DaylightBias != 0 )
      {
        v19 = 1;
        v20 = 60 * (TimeZoneInformation.DaylightBias - TimeZoneInformation.StandardBias);
      }
      else
      {
        v19 = 0;
        v20 = 0;
      }
      if ( WideCharToMultiByte(v3, 0, TimeZoneInformation.StandardName, -1, *v2, 63, nullptr, &UsedDefaultChar) == 0
        || UsedDefaultChar )
      {
        **v2 = 0;
      }
      else
      {
        (*v2)[63] = 0;
      }
      if ( WideCharToMultiByte(v3, 0, TimeZoneInformation.DaylightName, -1, v2[1], 63, nullptr, &UsedDefaultChar) == 0
        || UsedDefaultChar )
      {
        *v2[1] = 0;
      }
      else
      {
        v2[1][63] = 0;
      }
    }
    goto LABEL_30;
  }
  if ( qword_18054FAF0 != nullptr )
  {
    if ( strcmp(v4, qword_18054FAF0) == 0 )
    {
LABEL_30:
      v0 = 1;
      goto LABEL_31;
    }
    if ( qword_18054FAF0 != nullptr )
      free(qword_18054FAF0);
  }
  v6 = strlen(v5);
  qword_18054FAF0 = (char *)malloc_crt(v6 + 1);
  if ( qword_18054FAF0 == nullptr )
    goto LABEL_30;
  v7 = strlen(v5);
  if ( strcpy_s(qword_18054FAF0, v7 + 1, v5) != 0 )
    invoke_watson(nullptr, nullptr, nullptr, 0, 0);
LABEL_31:
  v8 = v18;
  *(_DWORD *)sub_18038BADC() = v8;
  v9 = v19;
  *(_DWORD *)sub_18038BACC() = v9;
  v10 = v20;
  *(_DWORD *)sub_18038BAD4() = v10;
  result = (int *)unlock(7);
  if ( v0 == 0 )
  {
    if ( strncpy_s(*v2, 0x40u, v5, 3u) != 0 )
      invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    v12 = v5 + 3;
    if ( *v12 == 45 )
    {
      v1 = 1;
      ++v12;
    }
    v13 = 3600 * atoi_0(v12);
    v18 = v13;
    while ( *v12 == 43 || (unsigned __int8)(*v12 - 48) <= 9u )
      ++v12;
    if ( *v12 == 58 )
    {
      v14 = 60 * atoi_0(++v12);
      v13 = v14 + v18;
      v18 += v14;
      while ( *v12 >= 48 && *v12 <= 57 )
        ++v12;
      if ( *v12 == 58 )
      {
        v15 = atoi_0(++v12);
        v13 = v15 + v18;
        v18 += v15;
        while ( *v12 >= 48 && *v12 <= 57 )
          ++v12;
      }
    }
    if ( v1 != 0 )
      v18 = -v13;
    if ( *v12 != 0 )
    {
      v19 = 1;
      if ( strncpy_s(v2[1], 0x40u, v12, 3u) != 0 )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    else
    {
      v19 = 0;
      *v2[1] = 0;
    }
    v16 = v18;
    *(_DWORD *)sub_18038BADC() = v16;
    v17 = v19;
    result = (int *)sub_18038BACC();
    *result = v17;
  }
  return result;
}
