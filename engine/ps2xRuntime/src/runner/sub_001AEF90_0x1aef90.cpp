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

// Function: sub_001AEF90
// Address: 0x1aef90 - 0x1af040
void sub_001AEF90_0x1aef90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001AEF90_0x1aef90");
#endif

    switch (ctx->pc) {
        case 0x1aefacu: goto label_1aefac;
        case 0x1aefb4u: goto label_1aefb4;
        case 0x1aefc8u: goto label_1aefc8;
        case 0x1aefd0u: goto label_1aefd0;
        case 0x1aefd4u: goto label_1aefd4;
        case 0x1af024u: goto label_1af024;
        case 0x1af02cu: goto label_1af02c;
        default: break;
    }

    ctx->pc = 0x1aef90u;

    // 0x1aef90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1aef90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1aef94: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1aef94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1aef98: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1aef98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1aef9c: 0x8f829c00  lw          $v0, -0x6400($gp)
    ctx->pc = 0x1aef9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941696)));
    // 0x1aefa0: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x1AEFA0u;
    {
        const bool branch_taken_0x1aefa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1aefa0) {
            ctx->pc = 0x1AEFA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1AEFA0u;
            // 0x1aefa4: 0x24030014  addiu       $v1, $zero, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1AEFD0u;
            goto label_1aefd0;
        }
    }
    ctx->pc = 0x1AEFA8u;
    // 0x1aefa8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1aefa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1aefac:
    // 0x1aefac: 0xc06bc60  jal         func_1AF180
    ctx->pc = 0x1AEFACu;
    SET_GPR_U32(ctx, 31, 0x1AEFB4u);
    ctx->pc = 0x1AEFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AEFACu;
    // 0x1aefb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1AF180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1AF180u, 0x1AEFACu, 0x1AEFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AEFB4u;
label_1aefb4:
    // 0x1aefb4: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1aefb4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1aefb8: 0x2a030009  slti        $v1, $s0, 0x9
    ctx->pc = 0x1aefb8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x1aefbc: 0x0  nop
    ctx->pc = 0x1aefbcu;
    // NOP
    // 0x1aefc0: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x1AEFC0u;
    {
        const bool branch_taken_0x1aefc0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1aefc0) {
            ctx->pc = 0x1AEFACu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aefac;
        }
    }
    ctx->pc = 0x1AEFC8u;
label_1aefc8:
    // 0x1aefc8: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x1AEFC8u;
    {
        const bool branch_taken_0x1aefc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AEFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFC8u;
        // 0x1aefcc: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aefc8) {
            ctx->pc = 0x1AF02Cu;
            goto label_1af02c;
        }
    }
    ctx->pc = 0x1AEFD0u;
label_1aefd0:
    // 0x1aefd0: 0x27a20020  addiu       $v0, $sp, 0x20
    ctx->pc = 0x1aefd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_1aefd4:
    // 0x1aefd4: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1aefd4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aefd8: 0x2463fffb  addiu       $v1, $v1, -0x5
    ctx->pc = 0x1aefd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1aefdc: 0xa0400001  sb          $zero, 0x1($v0)
    ctx->pc = 0x1aefdcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aefe0: 0xa0400002  sb          $zero, 0x2($v0)
    ctx->pc = 0x1aefe0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aefe4: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x1aefe4u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aefe8: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x1aefe8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x1aefec: 0x1c60fff9  bgtz        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1AEFECu;
    {
        const bool branch_taken_0x1aefec = (GPR_S64(ctx, 3) > 0);
        ctx->pc = 0x1AEFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AEFECu;
        // 0x1aeff0: 0x24420005  addiu       $v0, $v0, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1aefec) {
            ctx->pc = 0x1AEFD4u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aefd4;
        }
    }
    ctx->pc = 0x1AEFF4u;
    // 0x1aeff4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1aeff4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1aeff8: 0x3c05001b  lui         $a1, 0x1B
    ctx->pc = 0x1aeff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27 << 16));
    // 0x1aeffc: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x1aeffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x1af000: 0x24a5f040  addiu       $a1, $a1, -0xFC0
    ctx->pc = 0x1af000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963264));
    // 0x1af004: 0xafa4002c  sw          $a0, 0x2C($sp)
    ctx->pc = 0x1af004u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 4));
    // 0x1af008: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x1af008u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x1af00c: 0xafa40030  sw          $a0, 0x30($sp)
    ctx->pc = 0x1af00cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 4));
    // 0x1af010: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1af010u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af014: 0x8c4463a0  lw          $a0, 0x63A0($v0)
    ctx->pc = 0x1af014u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x3963A0u));
    // 0x1af018: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1af018u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1af01c: 0xc05eb74  jal         func_17ADD0
    ctx->pc = 0x1AF01Cu;
    SET_GPR_U32(ctx, 31, 0x1AF024u);
    ctx->pc = 0x1AF020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1AF01Cu;
    // 0x1af020: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x17ADD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x17ADD0u, 0x1AF01Cu, 0x1AF024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AF024u;
label_1af024:
    // 0x1af024: 0x1000ffe8  b           . + 4 + (-0x18 << 2)
    ctx->pc = 0x1AF024u;
    {
        const bool branch_taken_0x1af024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1af024) {
            ctx->pc = 0x1AEFC8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1aefc8;
        }
    }
    ctx->pc = 0x1AF02Cu;
label_1af02c:
    // 0x1af02c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1af02cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1af030: 0x3e00008  jr          $ra
    ctx->pc = 0x1AF030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AF034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AF030u;
        // 0x1af034: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AF030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AF038u;
    // 0x1af038: 0x0  nop
    ctx->pc = 0x1af038u;
    // NOP
    // 0x1af03c: 0x0  nop
    ctx->pc = 0x1af03cu;
    // NOP
    ctx->pc = 0x1af040u;
}
