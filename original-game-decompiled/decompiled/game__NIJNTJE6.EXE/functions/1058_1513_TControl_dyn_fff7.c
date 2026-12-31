
/* ==== TControl_dyn_fff7 @ 1058:1513 ==== 
 * signature: undefined2 __stdcall16far TControl_dyn_fff7(undefined4 * param_1, char param_2)
 * body: 1058:1513-1058:15a0
 */

undefined2 __stdcall16far TControl_dyn_fff7(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  int iVar3;
  undefined1 extraout_AH;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined1 local_a [2];
  int local_8;
  undefined2 local_6;
  undefined1 local_3;
  
  local_3 = 0;
  local_8 = FUN_1070_3aaf();
  uVar4 = 0;
  if (local_8 != 0) {
    puVar1 = (undefined2 *)((int)*param_1 + 0x38);
    uVar2 = (*(code *)*puVar1)(0x1070,param_1,local_a);
    uVar5 = uVar2;
    local_6 = SELECTPALETTE(0x1070,param_2 == '\0',local_8);
    iVar3 = REALIZEPALETTE((undefined2 *)&DAT_1078_13b0,uVar2,uVar5);
    if (iVar3 != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x44);
      (*(code *)*puVar1)((undefined2 *)&DAT_1078_13b0,param_1);
    }
    uVar5 = uVar2;
    SELECTPALETTE((undefined2 *)&DAT_1078_13b0,1,local_6);
    REALIZEPALETTE((undefined2 *)&DAT_1078_13b0,uVar2,uVar5);
    RELEASEDC((undefined2 *)&DAT_1078_13b0,uVar2);
    local_3 = 1;
    uVar4 = extraout_AH;
  }
  return CONCAT11(uVar4,local_3);
}


