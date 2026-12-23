int __cdecl sub_101EC320(int a1, int a2, int a3, _DWORD *a4)
{
  int result; // eax
  _DWORD *v5; // esi
  _DWORD *v6; // ebx

  result = sub_101424B0(a1);
  v5 = (_DWORD *)result;
  if ( result != 0 )
  {
    v6 = (_DWORD *)sub_10148890(a1);
    switch ( a2 )
    {
      case 11:
        if ( v6 == nullptr || *v5 == 2 && sub_101EC6D0(a1, v5, v5[10], 5, 6) == 0 )
          goto LABEL_16;
        if ( *v5 != 5 || (result = sub_101EC5D0(a1, v5, v5[11], 6)) > 0 )
        {
          if ( *v5 == 6 )
            goto LABEL_18;
          sub_101481D0(a1, 15);
          goto LABEL_16;
        }
        break;
      case 149:
        v5[8] = *a4;
        v5[9] = a4[1];
        result = 1;
        break;
      case 150:
        *a4 = v5[8];
        a4[1] = v5[9];
        result = 1;
        break;
      case 151:
        v5[10] = *a4;
        v5[11] = a4[1];
        result = 1;
        break;
      case 152:
        *a4 = v5[10];
        a4[1] = v5[11];
        result = 1;
        break;
      case 153:
        v5[15] = a4;
        result = 1;
        break;
      case 154:
        *a4 = v5[15];
        result = 1;
        break;
      default:
        if ( v6 != nullptr )
LABEL_18:
          result = sub_10148200(v6, a2, a3, (int)a4);
        else
LABEL_16:
          result = 0;
        break;
    }
  }
  return result;
}
