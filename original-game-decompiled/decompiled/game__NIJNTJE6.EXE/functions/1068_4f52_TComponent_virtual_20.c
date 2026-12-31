
/* ==== TComponent_virtual_20 @ 1068:4f52 ==== 
 * signature: undefined __stdcall16far TComponent_virtual_20(undefined4 param_1, byte * param_2, byte * param_3, int param_4, int param_5)
 * body: 1068:4f52-1068:4fc4
 */

void __stdcall16far
TComponent_virtual_20(undefined4 param_1,byte *param_2,byte *param_3,int param_4,int param_5)

{
  int iVar1;
  undefined2 unaff_SS;
  long lVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  byte local_10a [256];
  byte *local_a;
  undefined1 local_6;
  
  if (param_4 != 0 || param_5 != 0) {
    iVar1 = FUN_1070_0627(param_2,param_3);
    if (iVar1 != 0) {
      lVar2 = FUN_1068_4fc5(param_1,param_2);
      if (lVar2 != 0) {
        pbVar4 = (byte *)CONCAT22(unaff_SS,local_10a);
        local_6 = 4;
        local_a = param_2;
        FUN_1070_0810();
        puVar3 = (undefined4 *)FUN_1070_13a3(&UNK_1068_0242,'\x01',pbVar4);
        FUN_1070_3041(0x1070,puVar3);
      }
    }
  }
  return;
}


