
/* ==== FUN_1038_08ba @ 1038:08ba ==== 
 * signature: undefined __cdecl16far FUN_1038_08ba(int param_1, int param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, char param_6, byte * param_7)
 * body: 1038:08ba-1038:094d
 */

void __cdecl16far
FUN_1038_08ba(int param_1,int param_2,undefined2 param_3,undefined2 param_4,undefined2 param_5,
             char param_6,byte *param_7)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined4 *puVar3;
  undefined2 uStack_18;
  undefined1 *puStack_16;
  undefined2 uStack_14;
  
  uStack_14 = 0x8d4;
  puVar3 = (undefined4 *)FUN_1038_00c5(param_5,param_6,param_7);
  uVar2 = (undefined2)((ulong)puVar3 >> 0x10);
  puVar1 = (undefined4 *)puVar3;
  uStack_14 = 0x8b4;
  uStack_18 = DAT_1078_0c28;
  DAT_1078_0c28 = (undefined4 *)&uStack_18;
  *(undefined2 *)(puVar1 + 0x2b) = param_3;
  *(undefined2 *)((int)puVar1 + 0xae) = param_4;
  puStack_16 = &stack0xfffe;
  if (-1 < param_2) {
    puStack_16 = &stack0xfffe;
    FUN_1058_17a9(puVar3);
  }
  if (-1 < param_1) {
    FUN_1058_17cb(puVar3);
  }
  FUN_1058_5ff9(puVar3);
  FUN_1060_58e9(puVar3);
  DAT_1078_0c28 = puVar1;
  puStack_16 = (undefined1 *)0x1060;
  uStack_18 = 0x959;
  FUN_1070_39c4(puVar3);
  return;
}


