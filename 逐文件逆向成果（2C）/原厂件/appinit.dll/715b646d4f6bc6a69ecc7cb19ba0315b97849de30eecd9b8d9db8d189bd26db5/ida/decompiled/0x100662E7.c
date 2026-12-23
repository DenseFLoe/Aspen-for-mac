int __cdecl sub_100662E7(char *Str1)
{
  int result; // eax

  result = strcmp(Str1, "ISSUE_KEY");
  if ( result != 0 )
  {
    if ( strcmp(Str1, "ISSUE_KEY_NEW") == 0 )
      return 1;
    if ( strcmp(Str1, "REN_KEY") == 0 )
      return 2;
    if ( strcmp(Str1, "SNTL_REN_KEY") == 0 )
      return 83;
    if ( strcmp(Str1, "REN_KEY_NEW") == 0 )
      return 74;
    if ( strcmp(Str1, "BAT_REN_KEY") == 0 )
      return 11;
    if ( strcmp(Str1, "RET_KEY") == 0 )
      return 3;
    if ( strcmp(Str1, "RET_KEY_NEW") == 0 )
      return 4;
    if ( strcmp(Str1, "SNTL_RET_KEY_NEW") == 0 )
      return 84;
    if ( strcmp(Str1, "CL_QUERY") == 0 )
      return 5;
    if ( strcmp(Str1, "SNTL_CL_QUERY") == 0 )
      return 80;
    if ( strcmp(Str1, "DEBUG_MODE") != 0 )
    {
      if ( strcmp(Str1, "OTHER_TYPE") != 0 )
      {
        if ( strcmp(Str1, "ADD_LIC_FILE") == 0 )
          return 13;
        if ( strcmp(Str1, "SNTL_ADD_LIC_FILE") == 0 )
          return 79;
        if ( strcmp(Str1, "ADD_LIC") == 0 )
          return 6;
        if ( strcmp(Str1, "DEL_LIC") == 0 )
          return 7;
        if ( strcmp(Str1, "CL_BROADCAST") == 0 )
          return 8;
        if ( strcmp(Str1, "LOG_APP_START") == 0 )
          return 17;
        if ( strcmp(Str1, "LOG_APP_END") == 0 )
          return 18;
        if ( strcmp(Str1, "SHUT_DOWN") == 0 )
          return 12;
        if ( strcmp(Str1, "CREATE_TAG") == 0 )
          return 14;
        if ( strcmp(Str1, "DESTROY_TAG") == 0 )
          return 15;
        if ( strcmp(Str1, "UPDATE_TAG") == 0 )
          return 16;
        if ( strcmp(Str1, "LOG_FILE_NAME_CHANGE") == 0 )
          return 19;
        if ( strcmp(Str1, "GET_LOCK_MASK_FOR_KEY") == 0 )
          return 20;
        if ( strcmp(Str1, "QUEUED_REQUEST") == 0 || strcmp(Str1, "SNTL_QUEUED_REQUEST") == 0 )
          return 21;
        if ( strcmp(Str1, "REN_QKEY") == 0 )
          return 22;
        if ( strcmp(Str1, "CONVERT_QKEY") == 0 )
          return 24;
        if ( strcmp(Str1, "RET_QKEY") == 0 )
          return 23;
        if ( strcmp(Str1, "REMOVE_QUEUED_CLIENT") == 0 )
          return 25;
        if ( strcmp(Str1, "REMOVE_QUEUE") == 0 )
          return 26;
        if ( strcmp(Str1, "getDistbCrit") == 0 )
          return 27;
        if ( strcmp(Str1, "DistbCritToFile") == 0 )
          return 28;
        if ( strcmp(Str1, "GET_SHARING_SRVR") == 0 )
          return 31;
        if ( strcmp(Str1, "CHANGE_DIST_CRIT") == 0 )
          return 29;
        if ( strcmp(Str1, "getLeader") == 0 )
          return 30;
        if ( strcmp(Str1, "modfPoolServers") == 0 )
          return 32;
        if ( strcmp(Str1, "getPoolServers") == 0 )
          return 33;
        if ( strcmp(Str1, "setServerLogState") == 0 )
          return 34;
        if ( strcmp(Str1, "TRIAL_QUERY") == 0 )
          return 35;
        if ( strcmp(Str1, "GET_COMMUTER_CODE_STRING") == 0 )
          return 36;
        if ( strcmp(Str1, "GET_REMOTE_COMMUTER_CODE_STRING") == 0 )
          return 37;
        if ( strcmp(Str1, "SNTL_GET_REMOTE_COMMUTER_CODE_STRING") == 0 )
          return 85;
        if ( strcmp(Str1, "GET_REMOTE_COMMUTER_CODE_EXT_STRING") == 0 )
          return 69;
        if ( strcmp(Str1, "SNTL_GET_REMOTE_COMMUTER_CODE_EXT_STRING") == 0 )
          return 87;
        if ( strcmp(Str1, "COMMUTER_CODE_ACKNOWLEDGE") == 0 )
          return 38;
        if ( strcmp(Str1, "SNTL_COMMUTER_CODE_ACKNOWLEDGE") == 0 )
          return 86;
        if ( strcmp(Str1, "INSTALL_COMMUTER_CODE") == 0 )
          return 39;
        if ( strcmp(Str1, "INSTALL_REMOTE_COMMUTER_CODE") == 0 )
          return 40;
        if ( strcmp(Str1, "UNINSTALL_COMMUTER_CODE") == 0 )
          return 43;
        if ( strcmp(Str1, "UNINSTALL_EXPIRED_COMMUTER_CODE") == 0 )
          return 44;
        if ( strcmp(Str1, "RETURN_COMMUTER_CODE") == 0 )
          return 45;
        if ( strcmp(Str1, "DEACTIVATE_COMMUTER_CODE") == 0 )
          return 41;
        if ( strcmp(Str1, "ACTIVATE_COMMUTER_CODE") == 0 )
          return 42;
        if ( strcmp(Str1, "COMMUTER_CLIENT_QUERY") == 0 )
          return 46;
        if ( strcmp(Str1, "CHECK_COMMUTER_CODE") == 0 )
          return 48;
        if ( strcmp(Str1, "featureInfoToFile") == 0 )
          return 47;
        if ( strcmp(Str1, "serverinfo") == 0 )
          return 49;
        if ( strcmp(Str1, "enumerate_machine_id") == 0 )
          return 71;
        if ( strcmp(Str1, "MARK_COMM_CODE_FOR_DEL") == 0 )
          return 50;
        if ( strcmp(Str1, "MARK_COMM_CODE_AS_RETURNED") == 0 )
          return 94;
        if ( strcmp(Str1, "CAP_REQ_KEY") == 0 )
          return 51;
        if ( strcmp(Str1, "CAP_REN_KEY") == 0 )
          return 52;
        if ( strcmp(Str1, "CAP_REN_KEY_NEW") == 0 )
          return 75;
        if ( strcmp(Str1, "CAP_RET_KEY") == 0 )
          return 53;
        if ( strcmp(Str1, "CL_QUERY_EXT") == 0 )
          return 54;
        if ( strcmp(Str1, "CAP_DEL_LIC") == 0 )
          return 55;
        if ( strcmp(Str1, "GRACE_REQUEST") == 0 )
          return 56;
        if ( strcmp(Str1, "REVOKE_LIC_INIT") == 0 )
          return 57;
        if ( strcmp(Str1, "REVOKE_LIC_AUTH") == 0 )
          return 58;
        if ( strcmp(Str1, "REVOKE_LIC_EXT") == 0 )
          return 72;
        if ( strcmp(Str1, "REVOKE_LIC_EXT_EXT") == 0 )
          return 73;
        if ( strcmp(Str1, "DEL_LICENSE_FROM_FILE") == 0 )
          return 59;
        if ( strcmp(Str1, "DEL_LICENSE_FROM_FILE_EXT") == 0 )
          return 60;
        if ( strcmp(Str1, "SNTL_UNINSTALL_LICENSE_STRING") == 0 )
          return 92;
        if ( strcmp(Str1, "SET_LICENSE_PRECEDENCE") == 0 )
          return 61;
        if ( strcmp(Str1, "ADD_AND_LOAD_LICENSE_STORE") == 0 )
          return 62;
        if ( strcmp(Str1, "LICENSE_STORAGE_QUERY") == 0 )
          return 63;
        if ( strcmp(Str1, "LICENSE_QUERY") == 0 )
          return 64;
        if ( strcmp(Str1, "LICENSE_QUERY_EXT") == 0 )
          return 65;
        if ( strcmp(Str1, "SNTL_LICENSE_QUERY_EXT") == 0 )
          return 81;
        if ( strcmp(Str1, "VALIDATE_LICENSE_ADDITION") == 0 )
          return 66;
        if ( strcmp(Str1, "LICINFO_INDEX_IN_STORE_QUERY") == 0 )
          return 67;
        if ( strcmp(Str1, "CONSUME_KEY") == 0 )
          return 68;
        if ( strcmp(Str1, "DETECT_VIRTUAL_MACHINE") == 0 )
          return 70;
        if ( strcmp(Str1, "CREATE_USAGE_BACKUP_FILE") == 0 )
          return 76;
        if ( strcmp(Str1, "serverinfoExt1") == 0 )
          return 77;
        if ( strcmp(Str1, "CHECK_HOOK_AVAILABILITY") == 0 )
          return 78;
        if ( strcmp(Str1, "Sync action") == 0 )
          return 88;
        if ( strcmp(Str1, "sntl_revoke_lic") == 0 )
          return 91;
        if ( strcmp(Str1, "EXTRACT_LICENSE_STRING_IDENTIFIERS") == 0 )
          return 89;
        if ( strcmp(Str1, "CLEAN_CLIENT_KEYINFO") == 0 )
          return 90;
        if ( strcmp(Str1, "SNTL_CLEAN_CLIENT_KEYINFO") == 0 )
          return 95;
        if ( strcmp(Str1, "CLIENT_BROADCAST_SEARCH") == 0 )
          return 96;
        if ( strcmp(Str1, "SNTL_ADMN_POST_TUS_STRING") == 0 )
          return 97;
        sub_100149D8(4, off_1040893C[0], 1355, (const char *)1);
      }
      return 10;
    }
    return 9;
  }
  return result;
}
