__int64 __fastcall _CxxCallCatchBlock(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r13
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  _QWORD *FrameInfo; // r12
  __int64 v25; // rbx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v33; // [rsp+48h] [rbp-80h]
  __int64 v34; // [rsp+58h] [rbp-70h]
  _QWORD v35[10]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v36; // [rsp+E0h] [rbp+18h]

  v4 = *(_QWORD *)(getptd(a1, a2, a3) + 248);
  v36 = *(_QWORD *)(getptd(v6, v5, v7) + 240);
  v8 = a1[10];
  v33 = a1[9];
  v9 = a1[8];
  v34 = a1[6];
  v10 = (_QWORD *)a1[5];
  *(_QWORD *)(getptd(v12, v11, v13) + 240) = v8;
  *(_QWORD *)(getptd(v15, v14, v16) + 248) = v9;
  v20 = getptd(v18, v17, v19);
  FrameInfo = CreateFrameInfo(v35, *(_QWORD *)(*(_QWORD *)(v20 + 240) + 40LL));
  if ( a1[11] != 0 )
    getptd(v22, v21, v23);
  v25 = CallSettingFrame(v34, v10, 256);
  FindAndUnlinkFrame((__int64)FrameInfo);
  if ( *(_DWORD *)v8 == -529697949
    && *(_DWORD *)(v8 + 24) == 4
    && (unsigned int)(*(_DWORD *)(v8 + 32) - 429065504) <= 2
    && (unsigned int)IsExceptionObjectToBeDestroyed(*(_QWORD *)(v8 + 40)) != 0 )
  {
    _DestructExceptionObject(v8);
  }
  *(_QWORD *)(getptd(v27, v26, v28) + 240) = v36;
  *(_QWORD *)(getptd(v30, v29, v31) + 248) = v4;
  *(_QWORD *)(*(int *)(v33 + 28) + *v10) = -2;
  return v25;
}
