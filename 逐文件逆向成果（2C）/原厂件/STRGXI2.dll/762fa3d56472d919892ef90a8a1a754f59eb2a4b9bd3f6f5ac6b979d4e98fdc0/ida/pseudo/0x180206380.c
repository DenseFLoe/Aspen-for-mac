__int64 __fastcall sub_180206380(
        FILE *Stream,
        int a2,
        int a3,
        const void *a4,
        int a5,
        unsigned int a6,
        unsigned int MaxCharCount)
{
  void *v7; // rdi
  void *v12; // rax
  unsigned int v13; // ebx
  int v14; // eax
  void *v15; // rbp
  unsigned int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  __int64 Buf; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v23[4]; // [rsp+50h] [rbp-78h] BYREF

  v7 = nullptr;
  if ( Stream == nullptr )
    return 3501;
  Buf = 0;
  v23[1] = 0;
  v23[2] = 0xFFFFFFFF00000000uLL;
  v23[3] = 0;
  v23[0] = (unsigned int)sub_1802042E0();
  if ( MaxCharCount == 0 )
    goto LABEL_8;
  v12 = sub_18019E280(MaxCharCount + 2);
  v7 = v12;
  if ( v12 != nullptr )
  {
    if ( (unsigned int)sub_180203FB0((__int64)v12, MaxCharCount) == -2 )
    {
      v13 = 3504;
LABEL_29:
      if ( v7 != nullptr )
        free(v7);
      return v13;
    }
LABEL_8:
    v14 = sub_18020AF00(a6);
    v15 = sub_18019E280((unsigned int)(v14 + 2));
    if ( v15 != nullptr )
    {
      v16 = sub_18020AF00(a6);
      if ( (unsigned int)sub_18020AF60(a6, v15, v16) != 0 )
      {
        v13 = 3508;
      }
      else if ( (unsigned int)sub_18020AFA0(v15, v23, 32) != 0 )
      {
        v13 = 3508;
      }
      else if ( v7 != nullptr && MaxCharCount != 0 && (unsigned int)sub_18020AFA0(v15, v7, MaxCharCount) != 0 )
      {
        v13 = 3508;
      }
      else
      {
        v17 = sub_18020AFE0(v15, &Buf, 8);
        if ( v17 != 0 )
          v17 = 3508;
        v13 = v17;
      }
      free(v15);
      if ( v13 == 0 )
      {
        v13 = sub_180205E70(a6, a2, a3, a4, a5, &Buf, (__int64)v7, MaxCharCount);
        if ( v13 == 0 )
        {
          v18 = fileno(Stream);
          if ( write(v18, &Buf, 0x28u) == 40 )
          {
            if ( MaxCharCount == 0 || (v19 = fileno(Stream), write(v19, v7, MaxCharCount) == MaxCharCount) )
            {
              v20 = fileno(Stream);
              lseek(v20, 0, 1);
            }
            else
            {
              v13 = 3504;
            }
          }
          else
          {
            v13 = 3504;
          }
        }
      }
    }
    else
    {
      v13 = 3509;
    }
    goto LABEL_29;
  }
  return 3509;
}
