__int64 __fastcall sub_180135680(FILE *Stream, __int64 a2, int a3, int a4, int a5)
{
  __int64 result; // rax
  int v10; // eax
  int v11; // eax
  __int64 Buf; // [rsp+30h] [rbp-58h] BYREF
  int v13; // [rsp+38h] [rbp-50h]
  int v14; // [rsp+3Ch] [rbp-4Ch]
  int v15; // [rsp+40h] [rbp-48h]
  int v16; // [rsp+44h] [rbp-44h]
  __int64 v17; // [rsp+48h] [rbp-40h]
  int v18; // [rsp+50h] [rbp-38h]
  int v19; // [rsp+54h] [rbp-34h]

  if ( Stream == nullptr || a2 == 0 )
    return 3501;
  if ( a5 == 1 )
    sub_180132860(a2, 8);
  *(_DWORD *)(a2 + 16) = sub_180132B90();
  *(_QWORD *)(a2 + 8) = 0;
  if ( (unsigned int)sub_180139FB0(*(_DWORD *)(a2 + 28), a2, 40, (int)a2 + 8, 8) != 0 )
    return 3508;
  Buf = *(_QWORD *)a2;
  v13 = *(_DWORD *)(a2 + 8);
  v14 = *(_DWORD *)(a2 + 12);
  v15 = *(_DWORD *)(a2 + 16);
  v16 = *(_DWORD *)(a2 + 20);
  v17 = *(_QWORD *)(a2 + 24);
  v18 = *(_DWORD *)(a2 + 32);
  v19 = *(_DWORD *)(a2 + 36);
  result = sub_180134D50(SHIDWORD(v17), a3, a4, &Buf);
  if ( (_DWORD)result == 0 )
  {
    v10 = fileno(Stream);
    if ( write(v10, &Buf, 0x28u) == 40 )
    {
      v11 = fileno(Stream);
      lseek(v11, 0, 1);
      return 0;
    }
    else
    {
      return 3504;
    }
  }
  return result;
}
