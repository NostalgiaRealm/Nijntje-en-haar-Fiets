
/* ==== FUN_1038_17a1 @ 1038:17a1 ==== 
 * signature: undefined __stdcall16far FUN_1038_17a1(undefined4 param_1, char param_2, int param_3)
 * body: 1038:17a1-1038:180d
 */

void __stdcall16far FUN_1038_17a1(undefined4 param_1,char param_2,int param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    bVar3 = (byte)(param_3 % 0x10);
    if (bVar3 < 0x10) {
      bVar3 = bVar3 & 0xf;
      uVar2 = *(undefined4 *)((int)param_1 + 6);
      puVar1 = (uint *)((int)uVar2 + (param_3 / 0x10) * 2);
      *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffeU >> 0x10 - bVar3);
    }
  }
  else {
    bVar3 = (byte)(param_3 % 0x10);
    if (bVar3 < 0x10) {
      bVar3 = bVar3 & 0xf;
      uVar2 = *(undefined4 *)((int)param_1 + 6);
      puVar1 = (uint *)((int)uVar2 + (param_3 / 0x10) * 2);
      *puVar1 = *puVar1 | 1 << bVar3 | 1U >> 0x10 - bVar3;
    }
  }
  return;
}


