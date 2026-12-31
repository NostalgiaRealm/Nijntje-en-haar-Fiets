
/* ==== TfrmLees_FormKeyUp @ 1000:1493 ==== 
 * signature: undefined __stdcall16far TfrmLees_FormKeyUp(undefined4 * param_1, undefined2 param_2, int * param_3)
 * body: 1000:1493-1000:14f6;1000:14f9-1000:15f9;1000:15fc-1000:16fc;1000:16ff-1000:17f7
 */

void __stdcall16far TfrmLees_FormKeyUp(undefined4 *param_1,undefined2 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  
  FUN_1070_288e();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (*(char *)((int)puVar3[0x68] + 0x1a) != '\0') {
    return;
  }
  if (DAT_1078_0fc1 == '\x03') {
    return;
  }
  if (DAT_1078_0fc1 == '\0') {
    puVar5 = (undefined2 *)&DAT_1078_1028;
    iVar2 = FUN_1028_3315(puVar3[0x60]);
    if ((char)iVar2 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_0fc2 != '\0') {
        if (DAT_1078_0fc2 == '\x01') {
          FUN_1000_10aa(param_1);
          return;
        }
        if (DAT_1078_0fc2 == '\x02') {
          FUN_1000_10aa(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_0fc2 == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_1320(param_1);
      puVar5 = (undefined2 *)0x1000;
      FUN_1000_0393(param_1);
    }
    iVar2 = DAT_1078_0fae + 1;
    if (SCARRY2(DAT_1078_0fae,1)) {
      iVar2 = FUN_1070_2888((int)puVar5);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < iVar2) {
      iVar2 = FUN_1028_3315(puVar3[0x60]);
      if (((char)iVar2 != '\x02') && (cVar1 = FUN_1020_3cbd(puVar3[0x61]), cVar1 == '\0')) {
        FUN_1000_1950(param_1);
      }
    }
    else {
      iVar2 = FUN_1028_3315(puVar3[0x60]);
      if (((char)iVar2 != '\x02') && (cVar1 = FUN_1020_3cbd(puVar3[0x61]), cVar1 == '\0')) {
        FUN_1000_1835(param_1);
      }
    }
    return;
  }
  if (DAT_1078_0fc1 == '\x01') {
    if (*param_3 != 0x20) {
      return;
    }
    puVar5 = (undefined2 *)&DAT_1078_1028;
    iVar2 = FUN_1028_3315(puVar3[0x60]);
    if ((char)iVar2 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_0fc2 != '\0') {
        if (DAT_1078_0fc2 == '\x01') {
          FUN_1000_10aa(param_1);
          return;
        }
        if (DAT_1078_0fc2 == '\x02') {
          FUN_1000_10aa(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_0fc2 == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_1320(param_1);
      puVar5 = (undefined2 *)0x1000;
      FUN_1000_0393(param_1);
    }
    iVar2 = DAT_1078_0fae + 1;
    if (SCARRY2(DAT_1078_0fae,1)) {
      iVar2 = FUN_1070_2888((int)puVar5);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < iVar2) {
      iVar2 = FUN_1028_3315(puVar3[0x60]);
      if ((char)iVar2 == '\x02') {
        return;
      }
      cVar1 = FUN_1020_3cbd(puVar3[0x61]);
      if (cVar1 != '\0') {
        return;
      }
      FUN_1000_1950(param_1);
      return;
    }
    iVar2 = FUN_1028_3315(puVar3[0x60]);
    if ((char)iVar2 == '\x02') {
      return;
    }
    cVar1 = FUN_1020_3cbd(puVar3[0x61]);
    if (cVar1 != '\0') {
      return;
    }
    FUN_1000_1835(param_1);
    return;
  }
  if (DAT_1078_0fc1 != '\x02') {
    return;
  }
  iVar2 = *param_3;
  if (iVar2 == 0x20) {
    puVar5 = (undefined2 *)&DAT_1078_1028;
    iVar2 = FUN_1028_3315(puVar3[0x60]);
    if ((char)iVar2 == '\x02') {
      return;
    }
    if (DAT_1078_0d1e == '\0') {
      if (DAT_1078_0fc2 != '\0') {
        if (DAT_1078_0fc2 == '\x01') {
          FUN_1000_10aa(param_1);
          return;
        }
        if (DAT_1078_0fc2 == '\x02') {
          FUN_1000_10aa(param_1);
          return;
        }
      }
    }
    else if ((DAT_1078_0fc2 == '\x02') && (DAT_1078_0d1a < 4)) {
      DAT_1078_0d1a = DAT_1078_0d1a + 1;
      FUN_1000_1320(param_1);
      puVar5 = (undefined2 *)0x1000;
      FUN_1000_0393(param_1);
    }
    iVar2 = DAT_1078_0fae + 1;
    if (SCARRY2(DAT_1078_0fae,1)) {
      iVar2 = FUN_1070_2888((int)puVar5);
    }
    if (*(int *)((int)puVar3 + 0x1aa) < iVar2) {
      iVar2 = FUN_1028_3315(puVar3[0x60]);
      if ((char)iVar2 == '\x02') {
        return;
      }
      cVar1 = FUN_1020_3cbd(puVar3[0x61]);
      if (cVar1 != '\0') {
        return;
      }
      FUN_1000_1950(param_1);
      return;
    }
    iVar2 = FUN_1028_3315(puVar3[0x60]);
    if ((char)iVar2 == '\x02') {
      return;
    }
    cVar1 = FUN_1020_3cbd(puVar3[0x61]);
    if (cVar1 != '\0') {
      return;
    }
    FUN_1000_1835(param_1);
    return;
  }
  if (iVar2 == 0x27) {
    FUN_1000_1950(param_1);
    return;
  }
  if (iVar2 == 0x25) {
    FUN_1000_18ec(param_1);
    return;
  }
  if (iVar2 == 0x26) {
    FUN_1000_17f8(param_1);
    return;
  }
  if (iVar2 != 0x28) {
    return;
  }
  FUN_1000_1835(param_1);
  return;
}


