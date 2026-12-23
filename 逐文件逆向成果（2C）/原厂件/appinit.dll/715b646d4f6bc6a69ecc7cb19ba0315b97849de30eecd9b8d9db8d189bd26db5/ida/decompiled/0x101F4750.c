_DWORD *__stdcall sub_101F4750(_DWORD *a1)
{
  int *v1; // eax
  int v2; // ecx
  int v3; // eax
  int v4; // eax
  _BYTE pExceptionObject[12]; // [esp+8h] [ebp-24h] BYREF
  _DWORD *v7; // [esp+14h] [ebp-18h]
  int v8; // [esp+18h] [ebp-14h] BYREF
  int v9; // [esp+1Ch] [ebp-10h]
  int v10; // [esp+28h] [ebp-4h]

  v7 = a1;
  v9 = 0;
  v10 = 0;
  v1 = (int *)sub_101F55E0();
  v2 = (int)v1;
  if ( v1 == nullptr )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2?AVbad_alloc_std__);
  }
  v10 = 1;
  *a1 = 0;
  v3 = *v1;
  v8 = v2;
  v9 = 2;
  v4 = (*(int (__stdcall **)(int, _DWORD *))(v3 + 12))(v2, a1);
  if ( v4 < 0 )
    sub_101F2A30(v4);
  sub_101F2080(&v8);
  return a1;
}
