
/* ==== TForm_dyn_fff5 @ 1060:3000 ==== 
 * signature: undefined __stdcall16far TForm_dyn_fff5(undefined4 param_1)
 * body: 1060:3000-1060:303e
 */

void __stdcall16far TForm_dyn_fff5(undefined4 param_1)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 *puVar2;
  byte *pbVar3;
  byte local_102 [256];
  
  uVar1 = (undefined2)((ulong)param_1 >> 0x10);
  if ((*(char *)((int)param_1 + 0xf2) == '\x01') && (*(char *)((int)param_1 + 0x29) != '\0')) {
    pbVar3 = (byte *)CONCAT22(unaff_SS,local_102);
    FUN_1070_07eb(0xf02b,pbVar3);
    puVar2 = (undefined4 *)FUN_1070_13a3(&UNK_1058_0052,'\x01',pbVar3);
    FUN_1070_3041(0x1070,puVar2);
  }
  return;
}


