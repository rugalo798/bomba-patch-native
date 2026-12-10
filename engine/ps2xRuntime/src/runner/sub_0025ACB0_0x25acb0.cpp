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

// Function: sub_0025ACB0
// Address: 0x25acb0 - 0x25ad50
void sub_0025ACB0_0x25acb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025ACB0_0x25acb0");
#endif

    switch (ctx->pc) {
        case 0x25ace4u: goto label_25ace4;
        case 0x25ad04u: goto label_25ad04;
        case 0x25ad28u: goto label_25ad28;
        default: break;
    }

    ctx->pc = 0x25acb0u;

    // 0x25acb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x25acb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x25acb4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x25acb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x25acb8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25acb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25acbc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25acbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25acc0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x25acc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25acc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25acc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25acc8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x25acc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25accc: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25acccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25acd0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25acd0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25acd4: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
    ctx->pc = 0x25ACD4u;
    {
        const bool branch_taken_0x25acd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25ACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25ACD4u;
        // 0x25acd8: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25acd4) {
            ctx->pc = 0x25AD2Cu;
            goto label_25ad2c;
        }
    }
    ctx->pc = 0x25ACDCu;
    // 0x25acdc: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25ACDCu;
    SET_GPR_U32(ctx, 31, 0x25ACE4u);
    ctx->pc = 0x25ACE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACDCu;
    // 0x25ace0: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25ACDCu, 0x25ACE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25ACE4u;
label_25ace4:
    // 0x25ace4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ace4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ace8: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25ace8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25acec: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25acecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25acf0: 0x24a5b410  addiu       $a1, $a1, -0x4BF0
    ctx->pc = 0x25acf0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947856));
    // 0x25acf4: 0xac53ce18  sw          $s3, -0x31E8($v0)
    ctx->pc = 0x25acf4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE18u, _value); } while (0);
    // 0x25acf8: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25acf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25acfc: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25ACFCu;
    SET_GPR_U32(ctx, 31, 0x25AD04u);
    ctx->pc = 0x25AD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25ACFCu;
    // 0x25ad00: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25ACFCu, 0x25AD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD04u;
label_25ad04:
    // 0x25ad04: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ad04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ad08: 0x8c42ce1c  lw          $v0, -0x31E4($v0)
    ctx->pc = 0x25ad08u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25ad0c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25AD0Cu;
    {
        const bool branch_taken_0x25ad0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ad0c) {
            ctx->pc = 0x25AD2Cu;
            goto label_25ad2c;
        }
    }
    ctx->pc = 0x25AD14u;
    // 0x25ad14: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25ad14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25ad18: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x25ad18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad1c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x25ad1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad20: 0xc096dec  jal         func_25B7B0
    ctx->pc = 0x25AD20u;
    SET_GPR_U32(ctx, 31, 0x25AD28u);
    ctx->pc = 0x25AD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AD20u;
    // 0x25ad24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7B0u, 0x25AD20u, 0x25AD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AD28u;
label_25ad28:
    // 0x25ad28: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x25ad28u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ad2c:
    // 0x25ad2c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x25ad2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ad30: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x25ad30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ad34: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25ad34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ad38: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25ad38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ad3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25ad3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ad40: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25ad40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ad44: 0x3e00008  jr          $ra
    ctx->pc = 0x25AD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AD44u;
        // 0x25ad48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AD44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AD4Cu;
    // 0x25ad4c: 0x0  nop
    ctx->pc = 0x25ad4cu;
    // NOP
    ctx->pc = 0x25ad50u;
}
