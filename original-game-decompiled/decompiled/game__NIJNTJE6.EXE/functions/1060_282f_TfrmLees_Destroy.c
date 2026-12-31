
/* ==== TfrmLees_Destroy @ 1060:282f ==== 
 * signature: undefined __stdcall16far TfrmLees_Destroy(undefined4 * param_1, char param_2)
 * body: 1060:282f-1060:2885;1060:289c-1060:291b
 */

void __stdcall16far TfrmLees_Destroy(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  puVar4 = (undefined4 *)param_1;
  uVar6 = 0x1068;
  FUN_1068_4dad(param_1);
  if (*(char *)((int)puVar4 + 0xf2) != '\x01') {
    uVar6 = 0x1060;
    FUN_1060_585d(param_1);
  }
  if (*(int *)((int)puVar4 + 0x176) != 0) {
    uVar2 = DAT_1078_0c28;
    DAT_1078_0c28 = &stack0xfff6;
    (**(code **)(puVar4 + 0x5d))
              (uVar6,*(undefined2 *)(puVar4 + 0x5e),*(undefined2 *)((int)puVar4 + 0x17a),param_1);
    DAT_1078_0c28 = (undefined1 *)uVar2;
  }
  FUN_1060_45b0(param_1,'\0');
  uVar3 = FUN_1058_6737(param_1);
  if ((char)uVar3 != '\0') {
    puVar1 = (undefined2 *)((int)*param_1 + 100);
    (*(code *)*puVar1)();
  }
  FUN_1060_5d5b(DAT_1078_1122,(int)puVar4,iVar5);
  FUN_1070_39c4((undefined4 *)puVar4[0x3e]);
  FUN_1070_39c4((undefined4 *)puVar4[0x3f]);
  FUN_1070_39c4((undefined4 *)puVar4[0x40]);
  TScrollingWinControl_Destroy(param_1,'\0');
  if (param_2 != '\0') {
    FUN_1070_3a54();
  }
  return;
}


