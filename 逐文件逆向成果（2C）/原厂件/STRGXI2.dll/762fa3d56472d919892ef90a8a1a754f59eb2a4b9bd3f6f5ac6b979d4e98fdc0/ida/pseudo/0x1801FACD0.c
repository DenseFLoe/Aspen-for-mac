__int64 __fastcall sub_1801FACD0(_QWORD *a1, _QWORD *a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // rdi
  _QWORD *v9; // r15
  __int64 result; // rax
  __int64 *v11; // r14
  unsigned int v12; // edi
  __int64 v13; // r12
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r14
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ebx
  _QWORD *v20; // rcx
  int v21; // ebx
  int v22; // ebx
  int v23; // [rsp+40h] [rbp-88h]
  __int64 v24; // [rsp+48h] [rbp-80h]
  _QWORD v25[2]; // [rsp+58h] [rbp-70h] BYREF
  __int64 v26; // [rsp+68h] [rbp-60h]
  __int64 v27; // [rsp+70h] [rbp-58h]
  __int64 v28; // [rsp+78h] [rbp-50h]
  __int64 v29; // [rsp+80h] [rbp-48h]
  __int64 v30; // [rsp+88h] [rbp-40h]
  __int64 v31; // [rsp+90h] [rbp-38h]

  v5 = a4;
  if ( a1 == nullptr || a2 == nullptr || a3 == 0 )
    return 3501;
  v9 = a1 + 5;
  result = sub_180204560(*a1, a1 + 3, 16, *(unsigned int *)(*a2 + 8LL), 1, 0, a1 + 5);
  if ( (_DWORD)result == 0 )
  {
    v23 = v5 + 2 * (*(_DWORD *)(*a2 + 4LL) - 1);
    if ( a5 == 0
      && (v11 = (__int64 *)((char *)&unk_18055F2A0 + 64 * (__int64)((int)v5 + 2 * (*(_DWORD *)(*a2 + 4LL) - 1)))) != nullptr
      && (unsigned int)sub_1801FAC50(*(unsigned int *)(*a2 + 8LL), (__int64)v11, a3 + (v5 << 6)) == 1 )
    {
      v12 = sub_180204AB0(v9, *a2, a1 + 13, 0);
      if ( v12 == 0 )
      {
        v13 = *v11;
        v14 = v11[1];
        v26 = v11[2];
        v15 = v11[3];
        v16 = v26;
        v24 = v15;
        v27 = v15;
LABEL_12:
        v18 = *(unsigned int *)(*a2 + 8LL);
        v25[1] = v14;
        v25[0] = v13;
        v19 = 2 * ((unsigned int)sub_1801FAC50(v18, (__int64)v25, a3) == 1);
        if ( (unsigned int)sub_1801FAC50(*(unsigned int *)(*a2 + 8LL), (__int64)v25, a3 + 64) == 1 )
          ++v19;
        if ( v19 == 3 )
        {
          v12 = 0;
          v20 = (_QWORD *)((char *)&unk_18055F2A0 + 64 * (__int64)v23);
          *v20 = v13;
          v20[1] = v14;
          v20[2] = v16;
          v20[3] = v24;
          v20[4] = v28;
          v20[5] = v29;
          v20[6] = v30;
          v20[7] = v31;
        }
        else
        {
          v21 = 2 * v19;
          if ( (unsigned int)sub_1801FAC50(*(unsigned int *)(*a2 + 8LL), (__int64)v25, a3 + 128) == 1 )
            ++v21;
          v22 = 2 * v21;
          if ( (unsigned int)sub_1801FAC50(*(unsigned int *)(*a2 + 8LL), (__int64)v25, a3 + 192) == 1 )
            ++v22;
          v12 = (v22 != 0) + 3601;
        }
      }
    }
    else
    {
      v12 = sub_180204760(v9, *a2, a1 + 13, 1);
      if ( v12 == 0 )
      {
        v17 = a1[16];
        v16 = a1[15];
        v13 = a1[13];
        v14 = a1[14];
        v26 = v16;
        v24 = v17;
        v27 = v17;
        goto LABEL_12;
      }
    }
    sub_180204710(v9);
    return v12;
  }
  return result;
}
