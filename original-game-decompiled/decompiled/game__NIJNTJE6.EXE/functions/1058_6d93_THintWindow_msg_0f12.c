
/* ==== THintWindow_msg_0f12 @ 1058:6d93 ==== 
 * signature: undefined __stdcall16far THintWindow_msg_0f12(undefined4 * param_1)
 * body: 1058:6d93-1058:6e14
 */

void __stdcall16far THintWindow_msg_0f12(undefined4 *param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  undefined2 uVar5;
  undefined1 local_102 [256];
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)();
  puVar4 = local_102;
  uVar5 = unaff_SS;
  FUN_1058_1e00(param_1,(undefined1 *)CONCAT22(unaff_SS,puVar4));
  iVar2 = FUN_1050_1fc1((undefined4 *)((undefined4 *)param_1)[0x36],
                        (undefined1 *)CONCAT22(uVar5,puVar4));
  if (SCARRY2(iVar2,6)) {
    FUN_1070_2888(0x1050);
  }
  FUN_1058_17ed(param_1);
  puVar4 = local_102;
  FUN_1058_1e00(param_1,(undefined1 *)CONCAT22(unaff_SS,puVar4));
  iVar2 = FUN_1050_200c((undefined4 *)((undefined4 *)param_1)[0x36],
                        (undefined1 *)CONCAT22(unaff_SS,puVar4));
  if (SCARRY2(iVar2,4)) {
    FUN_1070_2888(0x1050);
  }
  FUN_1058_180f(param_1);
  return;
}


