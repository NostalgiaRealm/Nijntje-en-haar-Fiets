
/* ==== FUN_1050_259b @ 1050:259b ==== 
 * signature: undefined __stdcall16near FUN_1050_259b(char param_1, undefined2 param_2, undefined2 param_3)
 * body: 1050:259b-1050:2626
 */

void FUN_1050_259b(char param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 uStack_30;
  undefined2 *puStack_2e;
  undefined2 *puStack_2c;
  undefined1 local_1c [18];
  undefined2 local_a;
  undefined2 local_8;
  int local_6;
  int local_4;
  
  local_8 = CREATECOMPATIBLEDC();
  local_a = CREATECOMPATIBLEDC();
  puStack_2c = (undefined2 *)local_1c;
  puStack_2e = (undefined2 *)&DAT_1078_13b0;
  uStack_30 = 0x25c2;
  GETOBJECT();
  if (param_1 != '\0') {
    puStack_2c = (undefined2 *)0x1;
    puStack_2e = (undefined2 *)0x1;
    uStack_30 = 0;
    local_4 = CREATEBITMAP((undefined2 *)&DAT_1078_13b0,0);
    FUN_1050_2632();
    return;
  }
  puStack_2c = (undefined2 *)0x25e7;
  iVar1 = GETDC();
  local_6 = iVar1;
  if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  puStack_2c = (undefined2 *)0x2595;
  uStack_30 = DAT_1078_0c28;
  DAT_1078_0c28 = &uStack_30;
  puStack_2e = (undefined2 *)&stack0xfffe;
  local_4 = CREATECOMPATIBLEBITMAP((undefined2 *)&DAT_1078_13b0,param_3,param_2);
  if (local_4 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1050_251e();
  }
  puStack_2c = (undefined2 *)&DAT_1078_13b0;
  puStack_2e = (undefined2 *)0x2632;
  uStack_30 = 0;
  DAT_1078_0c28 = (undefined2 *)iVar1;
  RELEASEDC((undefined2 *)&DAT_1078_13b0,local_6);
  return;
}


