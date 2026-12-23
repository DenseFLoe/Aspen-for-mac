BOOL __stdcall cJSON_Compare(int a1, int a2, const wchar_t *a3)
{
  _anonymous_namespace_ *v3; // ecx
  _anonymous_namespace_ *v4; // edx
  int v5; // esi
  const char *v8; // ecx
  const char *v9; // eax
  int v10; // eax
  _DWORD *v11; // esi
  _DWORD *i; // edi
  int *v13; // esi
  enum __std_win_error symlink; // eax
  int *v15; // esi
  enum __std_win_error v16; // eax
  unsigned int v17; // [esp+0h] [ebp-8h]

  v3 = (_anonymous_namespace_ *)a1;
  if ( a1 != 0 )
  {
    v4 = (_anonymous_namespace_ *)a2;
    if ( a2 != 0 )
    {
      v5 = (unsigned __int8)*(_DWORD *)(a1 + 12);
      if ( v5 == *(unsigned __int8 *)(a2 + 12) )
      {
        switch ( v5 )
        {
          case 1:
          case 2:
          case 4:
          case 8:
          case 16:
          case 32:
          case 64:
          case 128:
            if ( a1 == a2 )
              return true;
            break;
          default:
            return false;
        }
        switch ( v5 )
        {
          case 1:
          case 2:
          case 4:
            return true;
          case 3:
          case 5:
          case 6:
          case 7:
          case 9:
          case 10:
          case 11:
          case 12:
          case 13:
          case 14:
          case 15:
          case 17:
          case 18:
          case 19:
          case 20:
          case 21:
          case 22:
          case 23:
          case 24:
          case 25:
          case 26:
          case 27:
          case 28:
          case 29:
          case 30:
          case 31:
          case 33:
          case 34:
          case 35:
          case 36:
          case 37:
          case 38:
          case 39:
          case 40:
          case 41:
          case 42:
          case 43:
          case 44:
          case 45:
          case 46:
          case 47:
          case 48:
          case 49:
          case 50:
          case 51:
          case 52:
          case 53:
          case 54:
          case 55:
          case 56:
          case 57:
          case 58:
          case 59:
          case 60:
          case 61:
          case 62:
          case 63:
          case 65:
          case 66:
          case 67:
          case 68:
          case 69:
          case 70:
          case 71:
          case 72:
          case 73:
          case 74:
          case 75:
          case 76:
          case 77:
          case 78:
          case 79:
          case 80:
          case 81:
          case 82:
          case 83:
          case 84:
          case 85:
          case 86:
          case 87:
          case 88:
          case 89:
          case 90:
          case 91:
          case 92:
          case 93:
          case 94:
          case 95:
          case 96:
          case 97:
          case 98:
          case 99:
          case 100:
          case 101:
          case 102:
          case 103:
          case 104:
          case 105:
          case 106:
          case 107:
          case 108:
          case 109:
          case 110:
          case 111:
          case 112:
          case 113:
          case 114:
          case 115:
          case 116:
          case 117:
          case 118:
          case 119:
          case 120:
          case 121:
          case 122:
          case 123:
          case 124:
          case 125:
          case 126:
          case 127:
            return false;
          case 8:
            return fmax(fabs(*(double *)(a1 + 24)), fabs(*(double *)(a2 + 24))) * 2.220446049250313e-16 >= fabs(*(double *)(a1 + 24) - *(double *)(a2 + 24));
          case 16:
          case 128:
            v8 = *(const char **)(a1 + 16);
            if ( v8 == nullptr )
              return false;
            v9 = *(const char **)(a2 + 16);
            if ( v9 == nullptr )
              return false;
            v10 = strcmp(v8, v9);
            if ( v10 != 0 )
              v10 = v10 < 0 ? -1 : 1;
            return v10 == 0;
          case 32:
            v11 = *(_DWORD **)(a1 + 8);
            for ( i = *(_DWORD **)(a2 + 8); v11 != nullptr; i = (_DWORD *)*i )
            {
              if ( i == nullptr )
                break;
              if ( cJSON_Compare(v11, i, a3) == 0 )
                return false;
              v11 = (_DWORD *)*v11;
            }
            return v11 == i;
          case 64:
            v13 = *(int **)(a1 + 8);
            if ( v13 == nullptr )
              goto LABEL_27;
            break;
          default:
            abort();
        }
        while ( 1 )
        {
          symlink = `anonymous namespace'::_Create_symlink(v4, (const wchar_t *const)v13[8], a3, v17);
          if ( symlink == 0 || cJSON_Compare(v13, symlink, a3) == 0 )
            break;
          v13 = (int *)*v13;
          v4 = (_anonymous_namespace_ *)a2;
          if ( v13 == nullptr )
          {
            v3 = (_anonymous_namespace_ *)a1;
LABEL_27:
            v15 = *((int **)v4 + 2);
            if ( v15 == nullptr )
              return true;
            while ( 1 )
            {
              v16 = `anonymous namespace'::_Create_symlink(v3, (const wchar_t *const)v15[8], a3, v17);
              if ( v16 == 0 || cJSON_Compare(v15, v16, a3) == 0 )
                break;
              v15 = (int *)*v15;
              v3 = (_anonymous_namespace_ *)a1;
              if ( v15 == nullptr )
                return true;
            }
            return false;
          }
        }
      }
    }
  }
  return false;
}
