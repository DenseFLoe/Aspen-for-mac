__int64 __fastcall sub_180028DE0(int a1, char *a2, int a3, int a4)
{
  __int64 v7; // rbx
  int v8; // r14d
  __int64 v9; // rsi
  DWORD CurrentProcessId; // eax
  __int64 v11; // rax
  __int64 v12; // r8
  _QWORD *v14; // rdx
  bool v15; // zf
  unsigned int v16; // ebx
  const char *v17; // rdx
  unsigned int v18; // eax
  char Source[208]; // [rsp+20h] [rbp-108h] BYREF

  v7 = a1;
  v8 = 0;
  if ( (unsigned int)sub_180008D00() == 1038 )
    sub_180025630(2u, off_1804792B0, 430, aEntered_8);
  v9 = sub_180008830();
  if ( v9 == 0 )
  {
    sub_180008F80();
    v9 = sub_180008830();
  }
  CurrentProcessId = j_GetCurrentProcessId();
  v11 = sub_180009830(v9, CurrentProcessId);
  if ( v11 != 0 )
  {
    v14 = *(_QWORD **)(v11 + 112);
    if ( (unsigned int)(v7 - 1) <= 1 )
      v8 = 1;
    if ( v14 != nullptr )
    {
      switch ( (_DWORD)v7 )
      {
        case 1:
          v15 = *v14 == (_QWORD)sub_180028FC0;
          break;
        case 2:
          v15 = v14[1] == (_QWORD)sub_180028FD0;
          break;
        case 3:
          v15 = v14[2] == (_QWORD)sub_1800290C0;
          break;
        case 4:
          v15 = v14[3] == (_QWORD)sub_180029160;
          break;
        default:
          goto LABEL_20;
      }
      if ( v15 )
      {
LABEL_20:
        if ( *(_QWORD *)(v11 + 8 * v7 + 112) != 0 )
        {
          *a2 = 0;
          v17 = *(const char **)(v11 + 8 * v7 + 112);
        }
        else
        {
          if ( a4 == 0 || v8 == 0 || *(_BYTE *)(v11 + 220) == 0 && *(_BYTE *)(v11 + 252) == 0 )
          {
            v18 = ((__int64 (__fastcall *)(char *))v14[v7 - 1])(Source);
            *a2 = 0;
            v16 = v18;
            strncat(a2, Source, a3 - 1);
            return v16;
          }
          if ( (_DWORD)v7 == 1 )
          {
            v17 = (const char *)(v11 + 220);
            *a2 = 0;
          }
          else
          {
            if ( (_DWORD)v7 != 2 )
              goto LABEL_23;
            v17 = (const char *)(v11 + 252);
            *a2 = 0;
          }
        }
        strncat(a2, v17, a3 - 1);
LABEL_23:
        sub_1800281C0(a2);
        return 0;
      }
      v16 = ((__int64 (__fastcall *)(char *, _QWORD *, __int64, __int64))v14[v7 - 1])(Source, v14, v12, v11);
      *a2 = 0;
      strncat(a2, Source, a3 - 1);
      sub_1800281C0(a2);
      return v16;
    }
  }
  return 12;
}
