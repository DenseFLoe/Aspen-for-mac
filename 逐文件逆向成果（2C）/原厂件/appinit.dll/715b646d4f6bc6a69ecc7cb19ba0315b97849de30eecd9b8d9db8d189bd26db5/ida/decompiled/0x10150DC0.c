int __cdecl sub_10150DC0(int a1, int a2, size_t a3, _DWORD *a4)
{
  _DWORD *v4; // edx
  int result; // eax
  __int64 v6; // rdi
  int v7; // ecx
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // eax

  v4 = *(_DWORD **)(a1 + 20);
  switch ( a2 )
  {
    case 4104:
      result = sub_10151300(v4, v4 + 1, a4, a3);
      break;
    case 4105:
      result = sub_10151300(v4 + 2, v4 + 3, a4, a3);
      break;
    case 4106:
      HIDWORD(v6) = *a4;
      LODWORD(v6) = a4[1];
      if ( *(_QWORD *)a4 <= 1u
        || v6 == 0
        || ((unsigned int)v6 & ((HIDWORD(v6) != 0) + (_DWORD)v6 - 1) | HIDWORD(v6) & (HIDWORD(v6) - 1)) != 0 )
      {
        result = 0;
      }
      else
      {
        v4[5] = v6;
        v4[4] = HIDWORD(v6);
        result = 1;
      }
      break;
    case 4107:
      v7 = *a4;
      v8 = a4[1];
      if ( v8 == 0 && v7 == 0 )
        goto LABEL_11;
      v4[7] = v8;
      v4[6] = v7;
      result = 1;
      break;
    case 4108:
      v9 = *a4;
      v10 = a4[1];
      if ( v10 == 0 && v9 == 0 )
        goto LABEL_11;
      v4[9] = v10;
      v4[8] = v9;
      result = 1;
      break;
    case 4109:
      v11 = *a4;
      v12 = a4[1];
      if ( v12 != 0 || v11 != 0 )
      {
        v4[11] = v12;
        v4[10] = v11;
        result = 1;
      }
      else
      {
LABEL_11:
        result = 0;
      }
      break;
    default:
      result = -2;
      break;
  }
  return result;
}
