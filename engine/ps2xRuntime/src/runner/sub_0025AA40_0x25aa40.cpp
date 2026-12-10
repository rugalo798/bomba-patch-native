#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include <ps2_recompiled_functions.h>
#include <ps2_recompiled_stubs.h>

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_0025AA40
// Address: 0x25aa40 - 0x25ac00
void sub_0025AA40_0x25aa40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AA40_0x25aa40");
#endif

    switch (ctx->pc) {
        case 0x25aa40u: goto label_25aa40;
        case 0x25aa44u: goto label_25aa44;
        case 0x25aa48u: goto label_25aa48;
        case 0x25aa4cu: goto label_25aa4c;
        case 0x25aa50u: goto label_25aa50;
        case 0x25aa54u: goto label_25aa54;
        case 0x25aa58u: goto label_25aa58;
        case 0x25aa5cu: goto label_25aa5c;
        case 0x25aa60u: goto label_25aa60;
        case 0x25aa64u: goto label_25aa64;
        case 0x25aa68u: goto label_25aa68;
        case 0x25aa6cu: goto label_25aa6c;
        case 0x25aa70u: goto label_25aa70;
        case 0x25aa74u: goto label_25aa74;
        case 0x25aa78u: goto label_25aa78;
        case 0x25aa7cu: goto label_25aa7c;
        case 0x25aa80u: goto label_25aa80;
        case 0x25aa84u: goto label_25aa84;
        case 0x25aa88u: goto label_25aa88;
        case 0x25aa8cu: goto label_25aa8c;
        case 0x25aa90u: goto label_25aa90;
        case 0x25aa94u: goto label_25aa94;
        case 0x25aa98u: goto label_25aa98;
        case 0x25aa9cu: goto label_25aa9c;
        case 0x25aaa0u: goto label_25aaa0;
        case 0x25aaa4u: goto label_25aaa4;
        case 0x25aaa8u: goto label_25aaa8;
        case 0x25aaacu: goto label_25aaac;
        case 0x25aab0u: goto label_25aab0;
        case 0x25aab4u: goto label_25aab4;
        case 0x25aab8u: goto label_25aab8;
        case 0x25aabcu: goto label_25aabc;
        case 0x25aac0u: goto label_25aac0;
        case 0x25aac4u: goto label_25aac4;
        case 0x25aac8u: goto label_25aac8;
        case 0x25aaccu: goto label_25aacc;
        case 0x25aad0u: goto label_25aad0;
        case 0x25aad4u: goto label_25aad4;
        case 0x25aad8u: goto label_25aad8;
        case 0x25aadcu: goto label_25aadc;
        case 0x25aae0u: goto label_25aae0;
        case 0x25aae4u: goto label_25aae4;
        case 0x25aae8u: goto label_25aae8;
        case 0x25aaecu: goto label_25aaec;
        case 0x25aaf0u: goto label_25aaf0;
        case 0x25aaf4u: goto label_25aaf4;
        case 0x25aaf8u: goto label_25aaf8;
        case 0x25aafcu: goto label_25aafc;
        case 0x25ab00u: goto label_25ab00;
        case 0x25ab04u: goto label_25ab04;
        case 0x25ab08u: goto label_25ab08;
        case 0x25ab0cu: goto label_25ab0c;
        case 0x25ab10u: goto label_25ab10;
        case 0x25ab14u: goto label_25ab14;
        case 0x25ab18u: goto label_25ab18;
        case 0x25ab1cu: goto label_25ab1c;
        case 0x25ab20u: goto label_25ab20;
        case 0x25ab24u: goto label_25ab24;
        case 0x25ab28u: goto label_25ab28;
        case 0x25ab2cu: goto label_25ab2c;
        case 0x25ab30u: goto label_25ab30;
        case 0x25ab34u: goto label_25ab34;
        case 0x25ab38u: goto label_25ab38;
        case 0x25ab3cu: goto label_25ab3c;
        case 0x25ab40u: goto label_25ab40;
        case 0x25ab44u: goto label_25ab44;
        case 0x25ab48u: goto label_25ab48;
        case 0x25ab4cu: goto label_25ab4c;
        case 0x25ab50u: goto label_25ab50;
        case 0x25ab54u: goto label_25ab54;
        case 0x25ab58u: goto label_25ab58;
        case 0x25ab5cu: goto label_25ab5c;
        case 0x25ab60u: goto label_25ab60;
        case 0x25ab64u: goto label_25ab64;
        case 0x25ab68u: goto label_25ab68;
        case 0x25ab6cu: goto label_25ab6c;
        case 0x25ab70u: goto label_25ab70;
        case 0x25ab74u: goto label_25ab74;
        case 0x25ab78u: goto label_25ab78;
        case 0x25ab7cu: goto label_25ab7c;
        case 0x25ab80u: goto label_25ab80;
        case 0x25ab84u: goto label_25ab84;
        case 0x25ab88u: goto label_25ab88;
        case 0x25ab8cu: goto label_25ab8c;
        case 0x25ab90u: goto label_25ab90;
        case 0x25ab94u: goto label_25ab94;
        case 0x25ab98u: goto label_25ab98;
        case 0x25ab9cu: goto label_25ab9c;
        case 0x25aba0u: goto label_25aba0;
        case 0x25aba4u: goto label_25aba4;
        case 0x25aba8u: goto label_25aba8;
        case 0x25abacu: goto label_25abac;
        case 0x25abb0u: goto label_25abb0;
        case 0x25abb4u: goto label_25abb4;
        case 0x25abb8u: goto label_25abb8;
        case 0x25abbcu: goto label_25abbc;
        case 0x25abc0u: goto label_25abc0;
        case 0x25abc4u: goto label_25abc4;
        case 0x25abc8u: goto label_25abc8;
        case 0x25abccu: goto label_25abcc;
        case 0x25abd0u: goto label_25abd0;
        case 0x25abd4u: goto label_25abd4;
        case 0x25abd8u: goto label_25abd8;
        case 0x25abdcu: goto label_25abdc;
        case 0x25abe0u: goto label_25abe0;
        case 0x25abe4u: goto label_25abe4;
        case 0x25abe8u: goto label_25abe8;
        case 0x25abecu: goto label_25abec;
        case 0x25abf0u: goto label_25abf0;
        case 0x25abf4u: goto label_25abf4;
        case 0x25abf8u: goto label_25abf8;
        case 0x25abfcu: goto label_25abfc;
        default: break;
    }

    ctx->pc = 0x25aa40u;

label_25aa40:
    // 0x25aa40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25aa40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25aa44:
    // 0x25aa44: 0x3c07003c  lui         $a3, 0x3C
    ctx->pc = 0x25aa44u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)60 << 16));
label_25aa48:
    // 0x25aa48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25aa48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_25aa4c:
    // 0x25aa4c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x25aa4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25aa50:
    // 0x25aa50: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x25aa50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25aa54:
    // 0x25aa54: 0x24e7a160  addiu       $a3, $a3, -0x5EA0
    ctx->pc = 0x25aa54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943072));
label_25aa58:
    // 0x25aa58: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x25aa58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_25aa5c:
    // 0x25aa5c: 0x83082a  slt         $at, $a0, $v1
    ctx->pc = 0x25aa5cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
label_25aa60:
    // 0x25aa60: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
label_25aa64:
    if (ctx->pc == 0x25AA64u) {
        ctx->pc = 0x25AA68u;
        goto label_25aa68;
    }
    ctx->pc = 0x25AA60u;
    {
        const bool branch_taken_0x25aa60 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aa60) {
            ctx->pc = 0x25AAA4u;
            goto label_25aaa4;
        }
    }
    ctx->pc = 0x25AA68u;
label_25aa68:
    // 0x25aa68: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x25aa68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_25aa6c:
    // 0x25aa6c: 0x64082a  slt         $at, $v1, $a0
    ctx->pc = 0x25aa6cu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_25aa70:
    // 0x25aa70: 0x1420000c  bnez        $at, . + 4 + (0xC << 2)
label_25aa74:
    if (ctx->pc == 0x25AA74u) {
        ctx->pc = 0x25AA78u;
        goto label_25aa78;
    }
    ctx->pc = 0x25AA70u;
    {
        const bool branch_taken_0x25aa70 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aa70) {
            ctx->pc = 0x25AAA4u;
            goto label_25aaa4;
        }
    }
    ctx->pc = 0x25AA78u;
label_25aa78:
    // 0x25aa78: 0x81840  sll         $v1, $t0, 1
    ctx->pc = 0x25aa78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 1));
label_25aa7c:
    // 0x25aa7c: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25aa7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_25aa80:
    // 0x25aa80: 0x681821  addu        $v1, $v1, $t0
    ctx->pc = 0x25aa80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
label_25aa84:
    // 0x25aa84: 0x2442a168  addiu       $v0, $v0, -0x5E98
    ctx->pc = 0x25aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943080));
label_25aa88:
    // 0x25aa88: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25aa88u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_25aa8c:
    // 0x25aa8c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25aa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25aa90:
    // 0x25aa90: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25aa94:
    // 0x25aa94: 0x40f809  jalr        $v0
label_25aa98:
    if (ctx->pc == 0x25AA98u) {
        ctx->pc = 0x25AA9Cu;
        goto label_25aa9c;
    }
    ctx->pc = 0x25AA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x25AA9Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AA94u, 0x25AA9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x25AA9Cu;
label_25aa9c:
    // 0x25aa9c: 0x10000006  b           . + 4 + (0x6 << 2)
label_25aaa0:
    if (ctx->pc == 0x25AAA0u) {
        ctx->pc = 0x25AAA4u;
        goto label_25aaa4;
    }
    ctx->pc = 0x25AA9Cu;
    {
        const bool branch_taken_0x25aa9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x25aa9c) {
            ctx->pc = 0x25AAB8u;
            goto label_25aab8;
        }
    }
    ctx->pc = 0x25AAA4u;
label_25aaa4:
    // 0x25aaa4: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x25aaa4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_25aaa8:
    // 0x25aaa8: 0x2d030007  sltiu       $v1, $t0, 0x7
    ctx->pc = 0x25aaa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_25aaac:
    // 0x25aaac: 0x1460ffea  bnez        $v1, . + 4 + (-0x16 << 2)
label_25aab0:
    if (ctx->pc == 0x25AAB0u) {
        ctx->pc = 0x25AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAACu;
        // 0x25aab0: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAB4u;
        goto label_25aab4;
    }
    ctx->pc = 0x25AAACu;
    {
        const bool branch_taken_0x25aaac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x25AAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAACu;
        // 0x25aab0: 0x24e7000c  addiu       $a3, $a3, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25aaac) {
            ctx->pc = 0x25AA58u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25aa58;
        }
    }
    ctx->pc = 0x25AAB4u;
label_25aab4:
    // 0x25aab4: 0x0  nop
    ctx->pc = 0x25aab4u;
    // NOP
label_25aab8:
    // 0x25aab8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25aab8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_25aabc:
    // 0x25aabc: 0x3e00008  jr          $ra
label_25aac0:
    if (ctx->pc == 0x25AAC0u) {
        ctx->pc = 0x25AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AABCu;
        // 0x25aac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAC4u;
        goto label_25aac4;
    }
    ctx->pc = 0x25AABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AAC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AABCu;
        // 0x25aac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AAC4u;
label_25aac4:
    // 0x25aac4: 0x0  nop
    ctx->pc = 0x25aac4u;
    // NOP
label_25aac8:
    // 0x25aac8: 0x0  nop
    ctx->pc = 0x25aac8u;
    // NOP
label_25aacc:
    // 0x25aacc: 0x0  nop
    ctx->pc = 0x25aaccu;
    // NOP
label_25aad0:
    // 0x25aad0: 0x3e00008  jr          $ra
label_25aad4:
    if (ctx->pc == 0x25AAD4u) {
        ctx->pc = 0x25AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAD0u;
        // 0x25aad4: 0x24826f76  addiu       $v0, $a0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28534));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AAD8u;
        goto label_25aad8;
    }
    ctx->pc = 0x25AAD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AAD0u;
        // 0x25aad4: 0x24826f76  addiu       $v0, $a0, 0x6F76 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 28534));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AAD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AAD8u;
label_25aad8:
    // 0x25aad8: 0x0  nop
    ctx->pc = 0x25aad8u;
    // NOP
label_25aadc:
    // 0x25aadc: 0x0  nop
    ctx->pc = 0x25aadcu;
    // NOP
label_25aae0:
    // 0x25aae0: 0x2485fe44  addiu       $a1, $a0, -0x1BC
    ctx->pc = 0x25aae0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966852));
label_25aae4:
    // 0x25aae4: 0x2ca1000c  sltiu       $at, $a1, 0xC
    ctx->pc = 0x25aae4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
label_25aae8:
    // 0x25aae8: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
label_25aaec:
    if (ctx->pc == 0x25AAECu) {
        ctx->pc = 0x25AAF0u;
        goto label_25aaf0;
    }
    ctx->pc = 0x25AAE8u;
    {
        const bool branch_taken_0x25aae8 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25aae8) {
            ctx->pc = 0x25AAF4u;
            goto label_25aaf4;
        }
    }
    ctx->pc = 0x25AAF0u;
label_25aaf0:
    // 0x25aaf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25aaf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25aaf4:
    // 0x25aaf4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25aaf8:
    // 0x25aaf8: 0x14c40002  bne         $a2, $a0, . + 4 + (0x2 << 2)
label_25aafc:
    if (ctx->pc == 0x25AAFCu) {
        ctx->pc = 0x25AB00u;
        goto label_25ab00;
    }
    ctx->pc = 0x25AAF8u;
    {
        const bool branch_taken_0x25aaf8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x25aaf8) {
            ctx->pc = 0x25AB04u;
            goto label_25ab04;
        }
    }
    ctx->pc = 0x25AB00u;
label_25ab00:
    // 0x25ab00: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25ab00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25ab04:
    // 0x25ab04: 0x80745cc  j           func_1D1730
label_25ab08:
    if (ctx->pc == 0x25AB08u) {
        ctx->pc = 0x25AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB04u;
        // 0x25ab08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB0Cu;
        goto label_25ab0c;
    }
    ctx->pc = 0x25AB04u;
    ctx->pc = 0x25AB08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AB04u;
    // 0x25ab08: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1730u;
    sub_001D1730_0x1d1730(rdram, ctx, runtime); return;
    ctx->pc = 0x25AB0Cu;
label_25ab0c:
    // 0x25ab0c: 0x0  nop
    ctx->pc = 0x25ab0cu;
    // NOP
label_25ab10:
    // 0x25ab10: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25ab10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_25ab14:
    // 0x25ab14: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x25ab14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_25ab18:
    // 0x25ab18: 0x2442a150  addiu       $v0, $v0, -0x5EB0
    ctx->pc = 0x25ab18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943056));
label_25ab1c:
    // 0x25ab1c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ab1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ab20:
    // 0x25ab20: 0x3e00008  jr          $ra
label_25ab24:
    if (ctx->pc == 0x25AB24u) {
        ctx->pc = 0x25AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB20u;
        // 0x25ab24: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB28u;
        goto label_25ab28;
    }
    ctx->pc = 0x25AB20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB20u;
        // 0x25ab24: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AB28u;
label_25ab28:
    // 0x25ab28: 0x0  nop
    ctx->pc = 0x25ab28u;
    // NOP
label_25ab2c:
    // 0x25ab2c: 0x0  nop
    ctx->pc = 0x25ab2cu;
    // NOP
label_25ab30:
    // 0x25ab30: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25ab30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_25ab34:
    // 0x25ab34: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x25ab34u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_25ab38:
    // 0x25ab38: 0x2442a148  addiu       $v0, $v0, -0x5EB8
    ctx->pc = 0x25ab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943048));
label_25ab3c:
    // 0x25ab3c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ab3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ab40:
    // 0x25ab40: 0x3e00008  jr          $ra
label_25ab44:
    if (ctx->pc == 0x25AB44u) {
        ctx->pc = 0x25AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB40u;
        // 0x25ab44: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB48u;
        goto label_25ab48;
    }
    ctx->pc = 0x25AB40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB40u;
        // 0x25ab44: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AB48u;
label_25ab48:
    // 0x25ab48: 0x0  nop
    ctx->pc = 0x25ab48u;
    // NOP
label_25ab4c:
    // 0x25ab4c: 0x0  nop
    ctx->pc = 0x25ab4cu;
    // NOP
label_25ab50:
    // 0x25ab50: 0x3c02003c  lui         $v0, 0x3C
    ctx->pc = 0x25ab50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)60 << 16));
label_25ab54:
    // 0x25ab54: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x25ab54u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
label_25ab58:
    // 0x25ab58: 0x2442a140  addiu       $v0, $v0, -0x5EC0
    ctx->pc = 0x25ab58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943040));
label_25ab5c:
    // 0x25ab5c: 0x2484fedc  addiu       $a0, $a0, -0x124
    ctx->pc = 0x25ab5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967004));
label_25ab60:
    // 0x25ab60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x25ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_25ab64:
    // 0x25ab64: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x25ab64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_25ab68:
    // 0x25ab68: 0x3e00008  jr          $ra
label_25ab6c:
    if (ctx->pc == 0x25AB6Cu) {
        ctx->pc = 0x25AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB68u;
        // 0x25ab6c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB70u;
        goto label_25ab70;
    }
    ctx->pc = 0x25AB68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB68u;
        // 0x25ab6c: 0x821021  addu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AB68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AB70u;
label_25ab70:
    // 0x25ab70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25ab70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_25ab74:
    // 0x25ab74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25ab74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ab78:
    // 0x25ab78: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
label_25ab7c:
    if (ctx->pc == 0x25AB7Cu) {
        ctx->pc = 0x25AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB78u;
        // 0x25ab7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25AB80u;
        goto label_25ab80;
    }
    ctx->pc = 0x25AB78u;
    {
        const bool branch_taken_0x25ab78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x25AB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AB78u;
        // 0x25ab7c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ab78) {
            ctx->pc = 0x25ABB4u;
            goto label_25abb4;
        }
    }
    ctx->pc = 0x25AB80u;
label_25ab80:
    // 0x25ab80: 0x2485ff8b  addiu       $a1, $a0, -0x75
    ctx->pc = 0x25ab80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967179));
label_25ab84:
    // 0x25ab84: 0x2ca100af  sltiu       $at, $a1, 0xAF
    ctx->pc = 0x25ab84u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)175) ? 1 : 0);
label_25ab88:
    // 0x25ab88: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
label_25ab8c:
    if (ctx->pc == 0x25AB8Cu) {
        ctx->pc = 0x25AB90u;
        goto label_25ab90;
    }
    ctx->pc = 0x25AB88u;
    {
        const bool branch_taken_0x25ab88 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x25ab88) {
            ctx->pc = 0x25AB94u;
            goto label_25ab94;
        }
    }
    ctx->pc = 0x25AB90u;
label_25ab90:
    // 0x25ab90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ab90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25ab94:
    // 0x25ab94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25ab94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ab98:
    // 0x25ab98: 0x14c40002  bne         $a2, $a0, . + 4 + (0x2 << 2)
label_25ab9c:
    if (ctx->pc == 0x25AB9Cu) {
        ctx->pc = 0x25ABA0u;
        goto label_25aba0;
    }
    ctx->pc = 0x25AB98u;
    {
        const bool branch_taken_0x25ab98 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x25ab98) {
            ctx->pc = 0x25ABA4u;
            goto label_25aba4;
        }
    }
    ctx->pc = 0x25ABA0u;
label_25aba0:
    // 0x25aba0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25aba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25aba4:
    // 0x25aba4: 0xc0745cc  jal         func_1D1730
label_25aba8:
    if (ctx->pc == 0x25ABA8u) {
        ctx->pc = 0x25ABA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABA4u;
        // 0x25aba8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABACu;
        goto label_25abac;
    }
    ctx->pc = 0x25ABA4u;
    SET_GPR_U32(ctx, 31, 0x25ABACu);
    ctx->pc = 0x25ABA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ABA4u;
    // 0x25aba8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D1730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1730u, 0x25ABA4u, 0x25ABACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ABACu;
label_25abac:
    // 0x25abac: 0x10000003  b           . + 4 + (0x3 << 2)
label_25abb0:
    if (ctx->pc == 0x25ABB0u) {
        ctx->pc = 0x25ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABACu;
        // 0x25abb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABB4u;
        goto label_25abb4;
    }
    ctx->pc = 0x25ABACu;
    {
        const bool branch_taken_0x25abac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ABB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABACu;
        // 0x25abb0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25abac) {
            ctx->pc = 0x25ABBCu;
            goto label_25abbc;
        }
    }
    ctx->pc = 0x25ABB4u;
label_25abb4:
    // 0x25abb4: 0x1000fffd  b           . + 4 + (-0x3 << 2)
label_25abb8:
    if (ctx->pc == 0x25ABB8u) {
        ctx->pc = 0x25ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABB4u;
        // 0x25abb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABBCu;
        goto label_25abbc;
    }
    ctx->pc = 0x25ABB4u;
    {
        const bool branch_taken_0x25abb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ABB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABB4u;
        // 0x25abb8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25abb4) {
            ctx->pc = 0x25ABACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25abac;
        }
    }
    ctx->pc = 0x25ABBCu;
label_25abbc:
    // 0x25abbc: 0x3e00008  jr          $ra
label_25abc0:
    if (ctx->pc == 0x25ABC0u) {
        ctx->pc = 0x25ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABBCu;
        // 0x25abc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABC4u;
        goto label_25abc4;
    }
    ctx->pc = 0x25ABBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ABC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABBCu;
        // 0x25abc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ABBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ABC4u;
label_25abc4:
    // 0x25abc4: 0x0  nop
    ctx->pc = 0x25abc4u;
    // NOP
label_25abc8:
    // 0x25abc8: 0x0  nop
    ctx->pc = 0x25abc8u;
    // NOP
label_25abcc:
    // 0x25abcc: 0x0  nop
    ctx->pc = 0x25abccu;
    // NOP
label_25abd0:
    // 0x25abd0: 0x2c810075  sltiu       $at, $a0, 0x75
    ctx->pc = 0x25abd0u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)117) ? 1 : 0);
label_25abd4:
    // 0x25abd4: 0x14200002  bnez        $at, . + 4 + (0x2 << 2)
label_25abd8:
    if (ctx->pc == 0x25ABD8u) {
        ctx->pc = 0x25ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABD4u;
        // 0x25abd8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x25ABDCu;
        goto label_25abdc;
    }
    ctx->pc = 0x25ABD4u;
    {
        const bool branch_taken_0x25abd4 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x25ABD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ABD4u;
        // 0x25abd8: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25abd4) {
            ctx->pc = 0x25ABE0u;
            goto label_25abe0;
        }
    }
    ctx->pc = 0x25ABDCu;
label_25abdc:
    // 0x25abdc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25abdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_25abe0:
    // 0x25abe0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x25abe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25abe4:
    // 0x25abe4: 0x14c40002  bne         $a2, $a0, . + 4 + (0x2 << 2)
label_25abe8:
    if (ctx->pc == 0x25ABE8u) {
        ctx->pc = 0x25ABECu;
        goto label_25abec;
    }
    ctx->pc = 0x25ABE4u;
    {
        const bool branch_taken_0x25abe4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 4));
        if (branch_taken_0x25abe4) {
            ctx->pc = 0x25ABF0u;
            goto label_25abf0;
        }
    }
    ctx->pc = 0x25ABECu;
label_25abec:
    // 0x25abec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x25abecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_25abf0:
    // 0x25abf0: 0x80745d0  j           func_1D1740
label_25abf4:
    if (ctx->pc == 0x25ABF4u) {
        ctx->pc = 0x25ABF8u;
        goto label_25abf8;
    }
    ctx->pc = 0x25ABF0u;
    ctx->pc = 0x1D1740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D1740u, 0x25ABF0u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x25ABF8u;
label_25abf8:
    // 0x25abf8: 0x0  nop
    ctx->pc = 0x25abf8u;
    // NOP
label_25abfc:
    // 0x25abfc: 0x0  nop
    ctx->pc = 0x25abfcu;
    // NOP
    ctx->pc = 0x25ac00u;
}
