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

// Function: sub_0025ADF0
// Address: 0x25adf0 - 0x25aea0
void sub_0025ADF0_0x25adf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025ADF0_0x25adf0");
#endif

    switch (ctx->pc) {
        case 0x25ae2cu: goto label_25ae2c;
        case 0x25ae54u: goto label_25ae54;
        case 0x25ae78u: goto label_25ae78;
        default: break;
    }

    ctx->pc = 0x25adf0u;

    // 0x25adf0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25adf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25adf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x25adf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x25adf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x25adf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x25adfc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25adfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25ae00: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x25ae00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae04: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x25ae04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x25ae08: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x25ae08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x25ae0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x25ae10: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x25ae10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae14: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25ae14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25ae18: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x25ae18u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae1c: 0x10800017  beqz        $a0, . + 4 + (0x17 << 2)
    ctx->pc = 0x25AE1Cu;
    {
        const bool branch_taken_0x25ae1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x25AE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE1Cu;
        // 0x25ae20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ae1c) {
            ctx->pc = 0x25AE7Cu;
            goto label_25ae7c;
        }
    }
    ctx->pc = 0x25AE24u;
    // 0x25ae24: 0xc09319c  jal         func_24C670
    ctx->pc = 0x25AE24u;
    SET_GPR_U32(ctx, 31, 0x25AE2Cu);
    ctx->pc = 0x25AE28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE24u;
    // 0x25ae28: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x24C670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x24C670u, 0x25AE24u, 0x25AE2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE2Cu;
label_25ae2c:
    // 0x25ae2c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x25ae2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae30: 0x3c050026  lui         $a1, 0x26
    ctx->pc = 0x25ae30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)38 << 16));
    // 0x25ae34: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ae34u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ae38: 0x24a5b490  addiu       $a1, $a1, -0x4B70
    ctx->pc = 0x25ae38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947984));
    // 0x25ae3c: 0xac54ce10  sw          $s4, -0x31F0($v0)
    ctx->pc = 0x25ae3cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x56CE10u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE10u, _value); } while (0);
    // 0x25ae40: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ae40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ae44: 0xac53ce14  sw          $s3, -0x31EC($v0)
    ctx->pc = 0x25ae44u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x56CE14u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE14u, _value); } while (0);
    // 0x25ae48: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ae48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ae4c: 0xc06d274  jal         func_1B49D0
    ctx->pc = 0x25AE4Cu;
    SET_GPR_U32(ctx, 31, 0x25AE54u);
    ctx->pc = 0x25AE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE4Cu;
    // 0x25ae50: 0xac40ce1c  sw          $zero, -0x31E4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294954524), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B49D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B49D0u, 0x25AE4Cu, 0x25AE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE54u;
label_25ae54:
    // 0x25ae54: 0x3c020057  lui         $v0, 0x57
    ctx->pc = 0x25ae54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)87 << 16));
    // 0x25ae58: 0x8c42ce1c  lw          $v0, -0x31E4($v0)
    ctx->pc = 0x25ae58u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x56CE1Cu));
    // 0x25ae5c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x25AE5Cu;
    {
        const bool branch_taken_0x25ae5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x25ae5c) {
            ctx->pc = 0x25AE7Cu;
            goto label_25ae7c;
        }
    }
    ctx->pc = 0x25AE64u;
    // 0x25ae64: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x25ae64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x25ae68: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x25ae68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae6c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x25ae6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae70: 0xc096dec  jal         func_25B7B0
    ctx->pc = 0x25AE70u;
    SET_GPR_U32(ctx, 31, 0x25AE78u);
    ctx->pc = 0x25AE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25AE70u;
    // 0x25ae74: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25B7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25B7B0u, 0x25AE70u, 0x25AE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25AE78u;
label_25ae78:
    // 0x25ae78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x25ae78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25ae7c:
    // 0x25ae7c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25ae7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ae80: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25ae80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25ae84: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x25ae84u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25ae88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25ae88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25ae8c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x25ae8cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25ae90: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x25ae90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ae94: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25ae94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ae98: 0x3e00008  jr          $ra
    ctx->pc = 0x25AE98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25AE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25AE98u;
        // 0x25ae9c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25AE98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25AEA0u;
}
