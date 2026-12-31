
/* ==== TfrmVormSchaduwen_FormPaint @ 1010:0b2e ==== 
 * signature: undefined2 __stdcall16far TfrmVormSchaduwen_FormPaint(undefined4 * param_1)
 * body: 1010:0b2e-1010:0c3e
 */

undefined2 __stdcall16far TfrmVormSchaduwen_FormPaint(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  
  FUN_1070_288e();
  puVar5 = (undefined4 *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0e5a == '\0') {
    uVar7 = FUN_1058_1f82(param_1,DAT_1078_01a6,DAT_1078_01a8);
    uVar4 = (undefined2)uVar7;
  }
  else {
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    uVar1 = FUN_1050_216c(puVar6);
    uVar2 = SELECTPALETTE(0x1050,0,*(undefined2 *)(puVar5 + 0x6e));
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    uVar3 = FUN_1050_216c(puVar6);
    REALIZEPALETTE(0x1050,uVar3,uVar1);
    uVar1 = CREATESOLIDBRUSH((undefined2 *)&DAT_1078_13b0,5);
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar6);
    SELECTOBJECT(0x1050,uVar1);
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar6);
    RECTANGLE(0x1050,*(undefined2 *)(puVar5 + 9),*(undefined2 *)((int)puVar5 + 0x22),0,0);
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar6);
    SELECTOBJECT();
    DELETEOBJECT();
    puVar6 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar6);
    uVar4 = SELECTPALETTE(0x1050,0,uVar2);
  }
  return uVar4;
}


