
/* ==== FUN_1070_2606 @ 1070:2606 ==== 
 * signature: int __cdecl16far FUN_1070_2606(void)
 * body: 1070:2606-1070:2633
 */

int __cdecl16far FUN_1070_2606(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = GETFREESPACE();
  iVar2 = DAT_1078_0c64;
  if (DAT_1078_0c64 != 0) {
    do {
      iVar1 = iVar1 + *(int *)0x8;
      iVar2 = *(int *)0xa;
    } while (iVar2 != DAT_1078_0c64);
  }
  return iVar1;
}


