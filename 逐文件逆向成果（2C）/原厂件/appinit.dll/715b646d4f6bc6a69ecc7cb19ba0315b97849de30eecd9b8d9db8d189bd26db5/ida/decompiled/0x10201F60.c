_DWORD *__thiscall sub_10201F60(int this, _DWORD *a2, __int64 a3, __int64 a4, int a5, int a6, char a7)
{
  unsigned int v9; // ecx
  char v10; // dl
  int v11; // edx
  _DWORD *result; // eax
  int v13; // [esp+Ch] [ebp-14h]
  int v14; // [esp+18h] [ebp-8h]
  int v15; // [esp+1Ch] [ebp-4h]
  unsigned __int64 v16; // 0:edi.4,4:ebx.4

  v16 = a3 + a4;
  v14 = **(_DWORD **)(this + 28);
  if ( (*(_BYTE *)(this + 60) & 2) != 0 )
  {
    v9 = 0;
  }
  else
  {
    v9 = **(_DWORD **)(this + 32);
    if ( v9 != 0 && *(_DWORD *)(this + 56) < v9 )
      *(_DWORD *)(this + 56) = v9;
  }
  v13 = *(_DWORD *)(this + 56);
  v15 = **(_DWORD **)(this + 12);
  if ( v16 > v13 - v15
    || (v10 = a7, (HIDWORD(v16) | (unsigned int)v16) != 0) && ((a7 & 1) != 0 && v14 == 0 || (a7 & 2) != 0 && v9 == 0) )
  {
    result = a2;
    *a2 = -1;
    a2[1] = -1;
  }
  else
  {
    if ( (a7 & 1) != 0 && v14 != 0 )
    {
      **(_DWORD **)(this + 12) = v15;
      **(_DWORD **)(this + 28) = v16 + v15;
      v10 = a7;
      **(_DWORD **)(this + 44) = v13 - (v16 + v15);
      HIDWORD(v16) = (unsigned __int64)(a3 + a4) >> 32;
    }
    if ( (v10 & 2) != 0 && v9 != 0 )
    {
      HIDWORD(v16) = (unsigned __int64)(a3 + a4) >> 32;
      v11 = **(_DWORD **)(this + 48) + **(_DWORD **)(this + 32);
      **(_DWORD **)(this + 16) = v15;
      **(_DWORD **)(this + 32) = v16 + v15;
      **(_DWORD **)(this + 48) = v11 - (v16 + v15);
    }
    result = a2;
    *(_QWORD *)a2 = v16;
  }
  result[2] = 0;
  result[3] = 0;
  *((_QWORD *)result + 2) = 0;
  return result;
}
