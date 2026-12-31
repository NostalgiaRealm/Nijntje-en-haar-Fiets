
/* ==== FUN_1068_0a73 @ 1068:0a73 ==== 
 * signature: undefined __cdecl16far FUN_1068_0a73(undefined4 * param_1, int param_2, byte * param_3)
 * body: 1068:0a73-1068:0b88
 */

void __cdecl16far FUN_1068_0a73(undefined4 *param_1,int param_2,byte *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_156 [256];
  undefined4 local_56;
  undefined1 local_52;
  byte local_4e [64];
  undefined4 *local_e;
  undefined2 uStack_c;
  int local_a;
  int local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  FUN_1070_0a95(0x3f,param_3,(byte *)CONCAT22(unaff_SS,local_4e));
  local_8 = FINDRESOURCE();
  if (local_8 == 0) {
    pbVar3 = local_156;
    local_52 = 4;
    uVar1 = unaff_SS;
    local_56 = param_3;
    FUN_1070_0810();
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1068_01ea,'\x01',(byte *)CONCAT22(uVar1,pbVar3));
    FUN_1070_3041(0x1070,puVar2);
  }
  local_a = ACCESSRESOURCE();
  if (local_a == 0) {
    pbVar3 = local_156;
    local_52 = 4;
    local_56 = param_3;
    FUN_1070_0810();
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1068_01ea,'\x01',(byte *)CONCAT22(unaff_SS,pbVar3));
    FUN_1070_3041(0x1070,puVar2);
  }
  DAT_1078_0c28 = (undefined4 *)&stack0xfe9e;
  puVar2 = (undefined4 *)FUN_1068_2493(&UNK_1068_0481,'\x01',local_a);
  uVar1 = (undefined2)((ulong)puVar2 >> 0x10);
  local_e = (undefined4 *)puVar2;
  DAT_1078_0c28 = (undefined4 *)&stack0xfe96;
  uStack_c = uVar1;
  local_6 = FUN_1068_242b(local_e,uVar1,param_1,param_2);
  DAT_1078_0c28 = (undefined4 *)puVar2;
  local_4 = uVar1;
  FUN_1070_39c4((undefined4 *)CONCAT22(uStack_c,local_e));
  return;
}


