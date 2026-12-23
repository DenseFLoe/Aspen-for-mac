// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180231940(__int64 a1, __int64 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // eax
  __int64 result; // rax
  char v6; // [rsp+20h] [rbp-98h]
  int v7; // [rsp+28h] [rbp-90h] BYREF
  unsigned int v8; // [rsp+2Ch] [rbp-8Ch]
  unsigned int v9; // [rsp+30h] [rbp-88h] BYREF
  unsigned int v10; // [rsp+34h] [rbp-84h] BYREF
  unsigned int v11; // [rsp+38h] [rbp-80h] BYREF
  int v12; // [rsp+3Ch] [rbp-7Ch] BYREF
  int v13; // [rsp+40h] [rbp-78h] BYREF
  void *v14; // [rsp+48h] [rbp-70h]
  __int64 v15; // [rsp+50h] [rbp-68h]
  __int64 v16; // [rsp+58h] [rbp-60h]
  void *v17; // [rsp+60h] [rbp-58h]
  __int64 v18; // [rsp+68h] [rbp-50h]
  __int64 v19; // [rsp+70h] [rbp-48h]
  __int64 v20; // [rsp+78h] [rbp-40h]
  int v21; // [rsp+80h] [rbp-38h]
  __int64 v22; // [rsp+90h] [rbp-28h]
  __int64 v23; // [rsp+A0h] [rbp-18h]
  __int64 v24; // [rsp+A8h] [rbp-10h]

  v24 = -2;
  v10 = 0;
  v11 = 0;
  v9 = 0;
  v6 = 12;
  v7 = 0;
  v21 = 2;
  v2 = rand();
  v22 = *a2;
  (*(void (__fastcall **)(__int64 *, _QWORD, int *))(v22 + 32))(a2, v2, &v7);
  if ( (v7 & 2) != 0 && (unsigned __int8)sub_1802F21A0() != 0 )
  {
    v14 = operator new(0x88u);
    if ( v14 != nullptr )
      v15 = sub_180238370(v14, 17);
    else
      v15 = 0;
    v18 = v15;
    v23 = v15;
    sub_1802F1190(v15);
  }
  v8 = sub_1802F1F10(&v7, 0xFFFFFF);
  if ( (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a2 + 32))(a2, v8, &v10) >= 0 )
  {
    v8 = sub_1802F1F10(&v7, 0xFFFFFF);
    if ( (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a2 + 40))(a2, v8, &v11) >= 0 )
    {
      v8 = sub_1802F1F10(&v7, 0xFFFFFF);
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, unsigned int *))(*a2 + 48))(a2, v8, &v9) >= 0 )
      {
        v12 = 0;
        v3 = sub_180231C80(a1, v10, v11, v9);
        v19 = *a2;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, int *))(v19 + 48))(a2, v3, &v12) >= 0 )
        {
          v13 = 0;
          v4 = sub_180231CE0(a1, v10, v11, v9);
          v20 = *a2;
          if ( (*(int (__fastcall **)(__int64 *, _QWORD, int *))(v20 + 32))(a2, v4, &v13) >= 0 )
            v6 = 55;
        }
      }
    }
  }
  result = (unsigned int)v6;
  if ( (_DWORD)result != 55 )
  {
    v17 = operator new(0x88u);
    if ( v17 != nullptr )
      v16 = sub_180238370(v17, 12);
    else
      v16 = 0;
    return sub_1802F1190(v16);
  }
  return result;
}
