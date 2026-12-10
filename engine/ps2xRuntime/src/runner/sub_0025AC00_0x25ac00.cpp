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

// Function: sub_0025AC00
// Address: 0x25ac00 - 0x25acb0
void sub_0025AC00_0x25ac00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025AC00_0x25ac00");
#endif

    switch (ctx->pc) {
        case 0x25ac3cu: goto label_25ac3c;
        case 0x25ac64u: goto label_25ac64;
        case 0x25ac88u: goto label_25ac88;
        default: break;
    }

    ctx->pc = 0x25ac00u;

    // 0x25ac00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25ac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25ac04: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25ac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25ac08: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25ac08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25ac0c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25ac0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25ac10: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25ac10u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac14: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ac14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ac18: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25ac18u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ac1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ac20: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25ac20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac24: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ac24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ac28: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25ac28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac2c: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25AC2Cu;
    {
        const bool branch_taken_0x25ac2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AC30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AC2Cu;
        // 0x25ac30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ac2c) {
            ctx->pc = 0x25AC8Cu;
            goto label_25ac8c;
        }
    }
    ctx->pc = 0x25AC34u;
    // 0x25ac34: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25AC34u;
    SET_GPR_U32(ctx, 31, 0x25AC3Cu);
    ctx->pc = 0x25AC38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC34u;
    // 0x25ac38: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25AC34u, 0x25AC3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC3Cu;
label_25ac3c:
    // 0x25ac3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ac3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac40: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25ac40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25ac44: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ac44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ac48: 0x24a5b490  addiu       $a1, $a1, -0x4B70
    ctx->pc = 0x25ac48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947984));
    // 0x25ac4c: 0xac54ce10  sw          $s4, -0x31F0($v0)
    ctx->pc = 0x25ac4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x56CE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE10u, _value); } while (0);
    // 0x25ac50: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ac50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ac54: 0xac53ce14  sw          $s3, -0x31EC($v0)
    ctx->pc = 0x25ac54u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE14u, _value); } while (0);
    // 0x25ac58: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ac58u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ac5c: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25AC5Cu;
    SET_GPR_U32(ctx, 31, 0x25AC64u);
    ctx->pc = 0x25AC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC5Cu;
    // 0x25ac60: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25AC5Cu, 0x25AC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC64u;
label_25ac64:
    // 0x25ac64: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ac64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ac68: 0x8c42ce1c  lw          $v0, -0x31E4($v0)
    ctx->pc = 0x25ac68u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25ac6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25AC6Cu;
    {
        const bool branch_taken_0x25ac6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ac6c) {
            ctx->pc = 0x25AC8Cu;
            goto label_25ac8c;
        }
    }
    ctx->pc = 0x25AC74u;
    // 0x25ac74: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25ac74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25ac78: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x25ac78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac7c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25ac7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac80: 0xc096de0  jal         func_25B780
    ctx->pc = 0x25AC80u;
    SET_GPR_U32(ctx, 31, 0x25AC88u);
    ctx->pc = 0x25AC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AC80u;
    // 0x25ac84: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B780u, 0x25AC80u, 0x25AC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AC88u;
label_25ac88:
    // 0x25ac88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ac88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ac8c:
    // 0x25ac8c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ac8cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ac90: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25ac90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ac94: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25ac94u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ac98: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25ac98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ac9c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25ac9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25aca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25aca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25aca4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25aca4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25aca8: 0x3e00008  jr          $ra
    ctx->pc = 0x25ACA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25ACACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACA8u;
        // 0x25acac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25ACA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25ACB0u;
}
