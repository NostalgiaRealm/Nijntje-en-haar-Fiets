
/* ==== FUN_1000_2227 @ 1000:2227 ==== 
 * signature: undefined __stdcall16far FUN_1000_2227(undefined4 param_1, int param_2, int param_3)
 * body: 1000:2227-1000:234c
 */

void __stdcall16far FUN_1000_2227(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined2 uVar2;
  
  FUN_1070_288e();
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((param_3 != *(int *)(iVar1 + 0x192)) || (param_2 != *(int *)(iVar1 + 400))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 400),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x196)) || (param_2 != *(int *)(iVar1 + 0x194))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x194),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19a)) || (param_2 != *(int *)(iVar1 + 0x198))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x198),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x19e)) || (param_2 != *(int *)(iVar1 + 0x19c))) {
    FUN_1020_11c3((undefined4 *)*(undefined4 *)(iVar1 + 0x19c),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x182)) || (param_2 != *(int *)(iVar1 + 0x180))) {
    FUN_1020_190b((undefined4 *)*(undefined4 *)(iVar1 + 0x180),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x186)) || (param_2 != *(int *)(iVar1 + 0x184))) {
    FUN_1020_190b((undefined4 *)*(undefined4 *)(iVar1 + 0x184),'\0');
  }
  if ((param_3 != *(int *)(iVar1 + 0x18a)) || (param_2 != *(int *)(iVar1 + 0x188))) {
    FUN_1020_190b((undefined4 *)*(undefined4 *)(iVar1 + 0x188),'\0');
  }
  return;
}


