int __cdecl sub_101D86F0(_DWORD *a1, int a2, int a3, _DWORD *a4)
{
  _DWORD **v4; // ebx
  _DWORD *v5; // ecx
  int v6; // esi
  int result; // eax
  int v8; // esi
  void *v9; // eax
  _DWORD *v10; // [esp+10h] [ebp-4h]

  v4 = (_DWORD **)sub_101424B0((int)a1);
  v5 = (_DWORD *)sub_10148890((int)a1);
  v10 = v5;
  switch ( a2 )
  {
    case 1:
      if ( sub_10035C10((int)a1) == 0 )
        goto LABEL_7;
      v6 = sub_100F4A90((int)v4, *v4, nullptr);
      if ( v6 <= 0 )
        goto LABEL_18;
      result = sub_10148200(v10, a2, a3, (int)a4);
      break;
    case 12:
      v9 = (void *)sub_101424B0((int)a4);
      result = sub_100F4C50(v9, (int)v4);
      if ( result != 0 )
        goto LABEL_9;
      break;
    case 101:
      sub_101481D0((int)a1, 15);
      v8 = sub_10148200(v10, a2, a3, (int)a4);
      sub_101481E0(a1);
      result = v8;
      break;
    case 111:
      v6 = sub_100F4A90((int)v4, a4, nullptr);
      if ( v6 <= 0 )
        goto LABEL_18;
      sub_10148AC0((int)a1, 1);
      result = v6;
      break;
    case 112:
      if ( sub_10035C10((int)a1) == 0 )
        goto LABEL_7;
      *a4 = *v4;
      result = 1;
      break;
    case 120:
      *a4 = v4;
LABEL_9:
      sub_10148AC0((int)a1, 1);
      result = 1;
      break;
    case 148:
      if ( sub_10035C10((int)a1) != 0 )
      {
        sub_10148AA0((int)a1, (int)a4);
        result = 1;
      }
      else
      {
LABEL_7:
        result = 0;
      }
      break;
    default:
      v6 = sub_10148200(v5, a2, a3, (int)a4);
LABEL_18:
      result = v6;
      break;
  }
  return result;
}
