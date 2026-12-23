int __usercall sub_100EBCC0@<eax>(int a1@<eax>, _DWORD *a2, int *a3, int a4, int *a5)
{
  int v5; // ebp
  bool v7; // zf
  int *v8; // eax
  int v9; // edi
  int *v10; // esi
  int v11; // ecx
  int v12; // eax
  int result; // eax
  int *v14; // eax
  _DWORD *v15; // [esp+10h] [ebp-4h]

  v5 = (int)a2;
  v7 = a1 == a2[36];
  v8 = a3;
  v9 = *a3;
  if ( v7 )
  {
    v10 = a2 + 72;
    a2[72] = v9;
    v15 = (_DWORD *)(v5 + 292);
  }
  else
  {
    v10 = (int *)a2[75];
    v15 = v10 + 1;
  }
  v11 = a4;
  *v10 = v9;
  *v8 = 0;
  v12 = (*(int (__cdecl **)(int, int, int, _DWORD **))(a1 + 12))(a1, v9, v11, &a2);
  *v15 = a2;
  switch ( v12 )
  {
    case -4:
    case -1:
      v14 = a5;
      if ( a5 != nullptr )
        goto LABEL_10;
      result = 2;
      break;
    case -2:
      v14 = a5;
      if ( a5 != nullptr )
      {
LABEL_10:
        *v14 = v9;
        result = 0;
      }
      else
      {
        result = 6;
      }
      break;
    case 0:
      *v10 = (int)a2;
      result = 4;
      break;
    case 42:
      if ( *(_DWORD *)(v5 + 80) != 0 )
        sub_100EB0D0((int)a2, a1, v5, v9);
      *a3 = (int)a2;
      result = 0;
      break;
    default:
      *v10 = (int)a2;
      result = 23;
      break;
  }
  return result;
}
