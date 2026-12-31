
/* ==== FUN_1040_2493 @ 1040:2493 ==== 
 * signature: undefined __stdcall16far FUN_1040_2493(undefined4 param_1, char param_2, int param_3)
 * body: 1040:2493-1040:24fc
 */

void __stdcall16far FUN_1040_2493(undefined4 param_1,char param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  byte bVar3;
  undefined2 uVar4;
  
  iVar2 = param_3 + -1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_2 == '\0') {
    bVar3 = (byte)(iVar2 % 0x10);
    if (bVar3 < 0x10) {
      bVar3 = bVar3 & 0xf;
      puVar1 = (uint *)((int)param_1 + (iVar2 / 0x10) * 2 + 4);
      *puVar1 = *puVar1 & (-2 << bVar3 | 0xfffeU >> 0x10 - bVar3);
    }
  }
  else {
    bVar3 = (byte)(iVar2 % 0x10);
    if (bVar3 < 0x10) {
      bVar3 = bVar3 & 0xf;
      puVar1 = (uint *)((int)param_1 + (iVar2 / 0x10) * 2 + 4);
      *puVar1 = *puVar1 | 1 << bVar3 | 1U >> 0x10 - bVar3;
    }
  }
  return;
}


