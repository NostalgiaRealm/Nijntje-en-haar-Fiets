
/* ==== TfrmVormVolgen_FormPaint @ 1008:1e53 ==== 
 * signature: undefined __stdcall16far TfrmVormVolgen_FormPaint(undefined4 * param_1)
 * body: 1008:1e53-1008:1fa5
 */

void __stdcall16far TfrmVormVolgen_FormPaint(undefined4 *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  int iVar6;
  undefined2 uVar7;
  int iVar8;
  undefined2 uVar9;
  
  FUN_1070_288e();
  puVar2 = (undefined4 *)param_1;
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  if (DAT_1078_0e5a == '\0') {
    FUN_1058_1f82(param_1,DAT_1078_01a6,DAT_1078_01a8);
    iVar6 = DAT_1078_01a6;
    iVar8 = DAT_1078_01a8;
    uVar3 = FUN_1060_34a6(param_1);
    FUN_1050_168c(*(undefined4 *)((int)uVar3 + 0xf),iVar6,iVar8);
    uVar9 = 0;
    uVar7 = 0;
    uVar1 = *(undefined2 *)((int)puVar2 + 0x22);
    uVar5 = *(undefined2 *)(puVar2 + 9);
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_1ebe(puVar4,uVar5,uVar1,uVar7,uVar9);
  }
  else {
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    uVar1 = FUN_1050_216c(puVar4);
    uVar7 = SELECTPALETTE(0x1050,0,*(undefined2 *)(puVar2 + 0x6c));
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    uVar9 = FUN_1050_216c(puVar4);
    REALIZEPALETTE(0x1050,uVar9,uVar1);
    uVar1 = CREATESOLIDBRUSH((undefined2 *)&DAT_1078_13b0,5);
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar4);
    SELECTOBJECT(0x1050,uVar1);
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar4);
    RECTANGLE(0x1050,*(undefined2 *)(puVar2 + 9),*(undefined2 *)((int)puVar2 + 0x22),0,0);
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar4);
    SELECTOBJECT();
    DELETEOBJECT();
    puVar4 = (undefined4 *)FUN_1060_34a6(param_1);
    FUN_1050_216c(puVar4);
    SELECTPALETTE(0x1050,0,uVar7);
  }
  return;
}


