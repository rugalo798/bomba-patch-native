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

// Function: sub_00177EA0
// Address: 0x177ea0 - 0x177fc0
void sub_00177EA0_0x177ea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00177EA0_0x177ea0");
#endif

    switch (ctx->pc) {
        case 0x177edcu: goto label_177edc;
        case 0x177f08u: goto label_177f08;
        case 0x177f3cu: goto label_177f3c;
        case 0x177f48u: goto label_177f48;
        case 0x177f50u: goto label_177f50;
        case 0x177f5cu: goto label_177f5c;
        case 0x177f64u: goto label_177f64;
        case 0x177f70u: goto label_177f70;
        case 0x177f84u: goto label_177f84;
        case 0x177f8cu: goto label_177f8c;
        default: break;
    }

    ctx->pc = 0x177ea0u;

    // 0x177ea0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x177ea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x177ea4: 0x8082b  sltu        $at, $zero, $t0
    ctx->pc = 0x177ea4u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x177ea8: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x177ea8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x177eac: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x177eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x177eb0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x177eb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x177eb4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x177eb4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177eb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x177eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x177ebc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x177ebcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ec0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x177ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x177ec4: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x177ec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ec8: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x177ec8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ecc: 0x10200014  beqz        $at, . + 4 + (0x14 << 2)
    ctx->pc = 0x177ECCu;
    {
        const bool branch_taken_0x177ecc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x177ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177ECCu;
        // 0x177ed0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177ecc) {
            ctx->pc = 0x177F20u;
            goto label_177f20;
        }
    }
    ctx->pc = 0x177ED4u;
    // 0x177ed4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x177ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177ed8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x177ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_177edc:
    // 0x177edc: 0x24e20110  addiu       $v0, $a3, 0x110
    ctx->pc = 0x177edcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 272));
    // 0x177ee0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x177ee0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x177ee4: 0xaca20104  sw          $v0, 0x104($a1)
    ctx->pc = 0x177ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 260), GPR_U32(ctx, 2));
    // 0x177ee8: 0x84c40000  lh          $a0, 0x0($a2)
    ctx->pc = 0x177ee8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x177eec: 0x10830027  beq         $a0, $v1, . + 4 + (0x27 << 2)
    ctx->pc = 0x177EECu;
    {
        const bool branch_taken_0x177eec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x177eec) {
            ctx->pc = 0x177F8Cu;
            goto label_177f8c;
        }
    }
    ctx->pc = 0x177EF4u;
    // 0x177ef4: 0x41100  sll         $v0, $a0, 4
    ctx->pc = 0x177ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x177ef8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x177ef8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x177efc: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x177efcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x177f00: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x177f00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x177f04: 0xaca20108  sw          $v0, 0x108($a1)
    ctx->pc = 0x177f04u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 264), GPR_U32(ctx, 2));
label_177f08:
    // 0x177f08: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x177f08u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x177f0c: 0x128102b  sltu        $v0, $t1, $t0
    ctx->pc = 0x177f0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x177f10: 0x24e70110  addiu       $a3, $a3, 0x110
    ctx->pc = 0x177f10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 272));
    // 0x177f14: 0x24a50110  addiu       $a1, $a1, 0x110
    ctx->pc = 0x177f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 272));
    // 0x177f18: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x177F18u;
    {
        const bool branch_taken_0x177f18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x177F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177F18u;
        // 0x177f1c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177f18) {
            ctx->pc = 0x177EDCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177edc;
        }
    }
    ctx->pc = 0x177F20u;
label_177f20:
    // 0x177f20: 0x91100  sll         $v0, $t1, 4
    ctx->pc = 0x177f20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 9), 4));
    // 0x177f24: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x177f24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x177f28: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x177f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177f2c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x177f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x177f30: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x177f30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x177f34: 0xc04b3f0  jal         func_12CFC0
    ctx->pc = 0x177F34u;
    SET_GPR_U32(ctx, 31, 0x177F3Cu);
    ctx->pc = 0x177F38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F34u;
    // 0x177f38: 0xac40fff4  sw          $zero, -0xC($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967284), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CFC0u, 0x177F34u, 0x177F3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F3Cu;
label_177f3c:
    // 0x177f3c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x177f3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177f40: 0xc04b3e0  jal         func_12CF80
    ctx->pc = 0x177F40u;
    SET_GPR_U32(ctx, 31, 0x177F48u);
    ctx->pc = 0x177F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F40u;
    // 0x177f44: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12CF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12CF80u, 0x177F40u, 0x177F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F48u;
label_177f48:
    // 0x177f48: 0xc04f120  jal         func_13C480
    ctx->pc = 0x177F48u;
    SET_GPR_U32(ctx, 31, 0x177F50u);
    ctx->pc = 0x177F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F48u;
    // 0x177f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x177F48u, 0x177F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F50u;
label_177f50:
    // 0x177f50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x177f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177f54: 0xc04b730  jal         func_12DCC0
    ctx->pc = 0x177F54u;
    SET_GPR_U32(ctx, 31, 0x177F5Cu);
    ctx->pc = 0x177F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F54u;
    // 0x177f58: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12DCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12DCC0u, 0x177F54u, 0x177F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F5Cu;
label_177f5c:
    // 0x177f5c: 0xc04f120  jal         func_13C480
    ctx->pc = 0x177F5Cu;
    SET_GPR_U32(ctx, 31, 0x177F64u);
    ctx->pc = 0x177F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F5Cu;
    // 0x177f60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13C480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13C480u, 0x177F5Cu, 0x177F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F64u;
label_177f64:
    // 0x177f64: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x177f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177f68: 0xc04b5ac  jal         func_12D6B0
    ctx->pc = 0x177F68u;
    SET_GPR_U32(ctx, 31, 0x177F70u);
    ctx->pc = 0x177F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F68u;
    // 0x177f6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12D6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12D6B0u, 0x177F68u, 0x177F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F70u;
label_177f70:
    // 0x177f70: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x177F70u;
    {
        const bool branch_taken_0x177f70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x177f70) {
            ctx->pc = 0x177F98u;
            goto label_177f98;
        }
    }
    ctx->pc = 0x177F78u;
    // 0x177f78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x177f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x177f7c: 0xc04ad30  jal         func_12B4C0
    ctx->pc = 0x177F7Cu;
    SET_GPR_U32(ctx, 31, 0x177F84u);
    ctx->pc = 0x177F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x177F7Cu;
    // 0x177f80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x12B4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x12B4C0u, 0x177F7Cu, 0x177F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x177F84u;
label_177f84:
    // 0x177f84: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x177F84u;
    {
        const bool branch_taken_0x177f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x177f84) {
            ctx->pc = 0x177F98u;
            goto label_177f98;
        }
    }
    ctx->pc = 0x177F8Cu;
label_177f8c:
    // 0x177f8c: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x177F8Cu;
    {
        const bool branch_taken_0x177f8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x177F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177F8Cu;
        // 0x177f90: 0xaca00108  sw          $zero, 0x108($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 264), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x177f8c) {
            ctx->pc = 0x177F08u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_177f08;
        }
    }
    ctx->pc = 0x177F94u;
    // 0x177f94: 0x0  nop
    ctx->pc = 0x177f94u;
    // NOP
label_177f98:
    // 0x177f98: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x177f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x177f9c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x177f9cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x177fa0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x177fa0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x177fa4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x177fa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x177fa8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x177fa8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x177fac: 0x3e00008  jr          $ra
    ctx->pc = 0x177FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x177FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x177FACu;
        // 0x177fb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x177FACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x177FB4u;
    // 0x177fb4: 0x0  nop
    ctx->pc = 0x177fb4u;
    // NOP
    // 0x177fb8: 0x0  nop
    ctx->pc = 0x177fb8u;
    // NOP
    // 0x177fbc: 0x0  nop
    ctx->pc = 0x177fbcu;
    // NOP
    ctx->pc = 0x177fc0u;
}
