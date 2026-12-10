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

// Function: sub_002ABED0
// Address: 0x2abed0 - 0x2ac110
void sub_002ABED0_0x2abed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ABED0_0x2abed0");
#endif

    switch (ctx->pc) {
        case 0x2abf08u: goto label_2abf08;
        case 0x2abf18u: goto label_2abf18;
        case 0x2abf34u: goto label_2abf34;
        case 0x2abfd0u: goto label_2abfd0;
        case 0x2ac000u: goto label_2ac000;
        case 0x2ac008u: goto label_2ac008;
        case 0x2ac010u: goto label_2ac010;
        case 0x2ac048u: goto label_2ac048;
        case 0x2ac078u: goto label_2ac078;
        case 0x2ac0bcu: goto label_2ac0bc;
        case 0x2ac0d0u: goto label_2ac0d0;
        case 0x2ac0e8u: goto label_2ac0e8;
        default: break;
    }

    ctx->pc = 0x2abed0u;

    // 0x2abed0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2abed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2abed4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2abed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2abed8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2abed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2abedc: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2abedcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2abee0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2abee0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2abee4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2abee4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abee8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2abee8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2abeec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2abeecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abef0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2abef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2abef4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2abef4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abef8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2abef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2abefc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2abefcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abf00: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2ABF00u;
    SET_GPR_U32(ctx, 31, 0x2ABF08u);
    ctx->pc = 0x2ABF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF00u;
    // 0x2abf04: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2ABF00u, 0x2ABF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF08u;
label_2abf08:
    // 0x2abf08: 0x29c3c  dsll32      $s3, $v0, 16
    ctx->pc = 0x2abf08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2abf0c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2abf0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2abf10: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2ABF10u;
    SET_GPR_U32(ctx, 31, 0x2ABF18u);
    ctx->pc = 0x2ABF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF10u;
    // 0x2abf14: 0x139c3f  dsra32      $s3, $s3, 16 (Delay Slot)
    SET_GPR_S64(ctx, 19, GPR_S64(ctx, 19) >> (32 + 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2ABF10u, 0x2ABF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF18u;
label_2abf18:
    // 0x2abf18: 0x2508021  addu        $s0, $s2, $s0
    ctx->pc = 0x2abf18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x2abf1c: 0x2918821  addu        $s1, $s4, $s1
    ctx->pc = 0x2abf1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 17)));
    // 0x2abf20: 0x2943c  dsll32      $s2, $v0, 16
    ctx->pc = 0x2abf20u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2abf24: 0x271a021  addu        $s4, $s3, $s1
    ctx->pc = 0x2abf24u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    // 0x2abf28: 0x12943f  dsra32      $s2, $s2, 16
    ctx->pc = 0x2abf28u;
    SET_GPR_S64(ctx, 18, GPR_S64(ctx, 18) >> (32 + 16));
    // 0x2abf2c: 0xc0a1d30  jal         func_2874C0
    ctx->pc = 0x2ABF2Cu;
    SET_GPR_U32(ctx, 31, 0x2ABF34u);
    ctx->pc = 0x2ABF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABF2Cu;
    // 0x2abf30: 0x250a821  addu        $s5, $s2, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2874C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874C0u, 0x2ABF2Cu, 0x2ABF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABF34u;
label_2abf34:
    // 0x2abf34: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2ABF34u;
    {
        const bool branch_taken_0x2abf34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abf34) {
            ctx->pc = 0x2ABF54u;
            goto label_2abf54;
        }
    }
    ctx->pc = 0x2ABF3Cu;
    // 0x2abf3c: 0x16950005  bne         $s4, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ABF3Cu;
    {
        const bool branch_taken_0x2abf3c = (GPR_U64(ctx, 20) != GPR_U64(ctx, 21));
        if (branch_taken_0x2abf3c) {
            ctx->pc = 0x2ABF54u;
            goto label_2abf54;
        }
    }
    ctx->pc = 0x2ABF44u;
    // 0x2abf44: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x2abf44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x2abf48: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2abf48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2abf4c: 0x223a021  addu        $s4, $s1, $v1
    ctx->pc = 0x2abf4cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x2abf50: 0x242a821  addu        $s5, $s2, $v0
    ctx->pc = 0x2abf50u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_2abf54:
    // 0x2abf54: 0x2b4082a  slt         $at, $s5, $s4
    ctx->pc = 0x2abf54u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 20)) ? 1 : 0);
    // 0x2abf58: 0x54200005  bnel        $at, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2ABF58u;
    {
        const bool branch_taken_0x2abf58 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x2abf58) {
            ctx->pc = 0x2ABF5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABF58u;
            // 0x2abf5c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABF70u;
            goto label_2abf70;
        }
    }
    ctx->pc = 0x2ABF60u;
    // 0x2abf60: 0x295082a  slt         $at, $s4, $s5
    ctx->pc = 0x2abf60u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x2abf64: 0x50200002  beql        $at, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x2ABF64u;
    {
        const bool branch_taken_0x2abf64 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2abf64) {
            ctx->pc = 0x2ABF68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABF64u;
            // 0x2abf68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ABF70u;
            goto label_2abf70;
        }
    }
    ctx->pc = 0x2ABF6Cu;
    // 0x2abf6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2abf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2abf70:
    // 0x2abf70: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2abf70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2abf74: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2abf74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2abf78: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2abf78u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2abf7c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2abf7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2abf80: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2abf80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2abf84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2abf84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2abf88: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2abf88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2abf8c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ABF8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ABF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ABF8Cu;
        // 0x2abf90: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ABF8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ABF94u;
    // 0x2abf94: 0x0  nop
    ctx->pc = 0x2abf94u;
    // NOP
    // 0x2abf98: 0x0  nop
    ctx->pc = 0x2abf98u;
    // NOP
    // 0x2abf9c: 0x0  nop
    ctx->pc = 0x2abf9cu;
    // NOP
    // 0x2abfa0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2abfa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2abfa4: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x2abfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x2abfa8: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x2abfa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x2abfac: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x2abfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x2abfb0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2abfb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2abfb4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2abfb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x2abfb8: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x2abfb8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2abfbc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2abfbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2abfc0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2abfc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2abfc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2abfc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2abfc8: 0xc0a1d4c  jal         func_287530
    ctx->pc = 0x2ABFC8u;
    SET_GPR_U32(ctx, 31, 0x2ABFD0u);
    ctx->pc = 0x2ABFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ABFC8u;
    // 0x2abfcc: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287530u, 0x2ABFC8u, 0x2ABFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ABFD0u;
label_2abfd0:
    // 0x2abfd0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2ABFD0u;
    {
        const bool branch_taken_0x2abfd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2abfd0) {
            ctx->pc = 0x2ABFD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ABFD0u;
            // 0x2abfd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC008u;
            goto label_2ac008;
        }
    }
    ctx->pc = 0x2ABFD8u;
    // 0x2abfd8: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2abfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2abfdc: 0x32a300ff  andi        $v1, $s5, 0xFF
    ctx->pc = 0x2abfdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2abfe0: 0x8c445cf0  lw          $a0, 0x5CF0($v0)
    ctx->pc = 0x2abfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0xC75CF0u));
    // 0x2abfe4: 0x31180  sll         $v0, $v1, 6
    ctx->pc = 0x2abfe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2abfe8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x2abfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2abfec: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2abfecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2abff0: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x2abff0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2abff4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2abff4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2abff8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2abff8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2abffc: 0x84420008  lh          $v0, 0x8($v0)
    ctx->pc = 0x2abffcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ac000:
    // 0x2ac000: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x2AC000u;
    {
        const bool branch_taken_0x2ac000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC000u;
        // 0x2ac004: 0xdfbf0080  ld          $ra, 0x80($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac000) {
            ctx->pc = 0x2AC0E8u;
            goto label_2ac0e8;
        }
    }
    ctx->pc = 0x2AC008u;
label_2ac008:
    // 0x2ac008: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2AC008u;
    SET_GPR_U32(ctx, 31, 0x2AC010u);
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2AC008u, 0x2AC010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC010u;
label_2ac010:
    // 0x2ac010: 0x2a43c  dsll32      $s4, $v0, 16
    ctx->pc = 0x2ac010u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2ac014: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ac014u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ac018: 0x3c0200c7  lui         $v0, 0xC7
    ctx->pc = 0x2ac018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)199 << 16));
    // 0x2ac01c: 0x14a43f  dsra32      $s4, $s4, 16
    ctx->pc = 0x2ac01cu;
    SET_GPR_S64(ctx, 20, GPR_S64(ctx, 20) >> (32 + 16));
    // 0x2ac020: 0x8c505cf0  lw          $s0, 0x5CF0($v0)
    ctx->pc = 0x2ac020u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 23792)));
    // 0x2ac024: 0x86060000  lh          $a2, 0x0($s0)
    ctx->pc = 0x2ac024u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2ac028: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x2ac028u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x2ac02c: 0x86050004  lh          $a1, 0x4($s0)
    ctx->pc = 0x2ac02cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2ac030: 0x86030006  lh          $v1, 0x6($s0)
    ctx->pc = 0x2ac030u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x2ac034: 0xc29821  addu        $s3, $a2, $v0
    ctx->pc = 0x2ac034u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x2ac038: 0x2931021  addu        $v0, $s4, $s3
    ctx->pc = 0x2ac038u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 19)));
    // 0x2ac03c: 0xa39021  addu        $s2, $a1, $v1
    ctx->pc = 0x2ac03cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x2ac040: 0xc0a1cd0  jal         func_287340
    ctx->pc = 0x2AC040u;
    SET_GPR_U32(ctx, 31, 0x2AC048u);
    ctx->pc = 0x2AC044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC040u;
    // 0x2ac044: 0xafa20098  sw          $v0, 0x98($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x287340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x287340u, 0x2AC040u, 0x2AC048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC048u;
label_2ac048:
    // 0x2ac048: 0x28c3c  dsll32      $s1, $v0, 16
    ctx->pc = 0x2ac048u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) << (32 + 16));
    // 0x2ac04c: 0x860502f4  lh          $a1, 0x2F4($s0)
    ctx->pc = 0x2ac04cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 756)));
    // 0x2ac050: 0x860202f6  lh          $v0, 0x2F6($s0)
    ctx->pc = 0x2ac050u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 758)));
    // 0x2ac054: 0x118c3f  dsra32      $s1, $s1, 16
    ctx->pc = 0x2ac054u;
    SET_GPR_S64(ctx, 17, GPR_S64(ctx, 17) >> (32 + 16));
    // 0x2ac058: 0x860402f8  lh          $a0, 0x2F8($s0)
    ctx->pc = 0x2ac058u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 760)));
    // 0x2ac05c: 0x27b7009c  addiu       $s7, $sp, 0x9C
    ctx->pc = 0x2ac05cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x2ac060: 0x860302fa  lh          $v1, 0x2FA($s0)
    ctx->pc = 0x2ac060u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 762)));
    // 0x2ac064: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x2ac064u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x2ac068: 0x83b021  addu        $s6, $a0, $v1
    ctx->pc = 0x2ac068u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2ac06c: 0x2301021  addu        $v0, $s1, $s0
    ctx->pc = 0x2ac06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x2ac070: 0xc0a1d30  jal         func_2874C0
    ctx->pc = 0x2AC070u;
    SET_GPR_U32(ctx, 31, 0x2AC078u);
    ctx->pc = 0x2AC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC070u;
    // 0x2ac074: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2874C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2874C0u, 0x2AC070u, 0x2AC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC078u;
label_2ac078:
    // 0x2ac078: 0x50400015  beql        $v0, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x2AC078u;
    {
        const bool branch_taken_0x2ac078 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ac078) {
            ctx->pc = 0x2AC07Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2AC078u;
            // 0x2ac07c: 0x8fa30098  lw          $v1, 0x98($sp) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2AC0D0u;
            goto label_2ac0d0;
        }
    }
    ctx->pc = 0x2AC080u;
    // 0x2ac080: 0x8fa30098  lw          $v1, 0x98($sp)
    ctx->pc = 0x2ac080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x2ac084: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x2ac084u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2ac088: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2AC088u;
    {
        const bool branch_taken_0x2ac088 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2ac088) {
            ctx->pc = 0x2AC0BCu;
            goto label_2ac0bc;
        }
    }
    ctx->pc = 0x2AC090u;
    // 0x2ac090: 0x141840  sll         $v1, $s4, 1
    ctx->pc = 0x2ac090u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 1));
    // 0x2ac094: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x2ac094u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x2ac098: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x2ac098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x2ac09c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2ac09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2ac0a0: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x2ac0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x2ac0a4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2AC0A4u;
    {
        const bool branch_taken_0x2ac0a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2AC0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC0A4u;
        // 0x2ac0a8: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac0a4) {
            ctx->pc = 0x2AC0BCu;
            goto label_2ac0bc;
        }
    }
    ctx->pc = 0x2AC0ACu;
    // 0x2ac0ac: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2ac0acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2ac0b0: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2ac0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2ac0b4: 0xaee20000  sw          $v0, 0x0($s7)
    ctx->pc = 0x2ac0b4u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
    // 0x2ac0b8: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x2ac0b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
label_2ac0bc:
    // 0x2ac0bc: 0x32a200ff  andi        $v0, $s5, 0xFF
    ctx->pc = 0x2ac0bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)255);
    // 0x2ac0c0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ac0c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x2ac0c4: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x2ac0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x2ac0c8: 0x1000ffcd  b           . + 4 + (-0x33 << 2)
    ctx->pc = 0x2AC0C8u;
    {
        const bool branch_taken_0x2ac0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC0C8u;
        // 0x2ac0cc: 0x84420098  lh          $v0, 0x98($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 152)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac0c8) {
            ctx->pc = 0x2AC000u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac000;
        }
    }
    ctx->pc = 0x2AC0D0u;
label_2ac0d0:
    // 0x2ac0d0: 0x8ee20000  lw          $v0, 0x0($s7)
    ctx->pc = 0x2ac0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x2ac0d4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x2ac0d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x2ac0d8: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x2ac0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x2ac0dc: 0xafa30098  sw          $v1, 0x98($sp)
    ctx->pc = 0x2ac0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 3));
    // 0x2ac0e0: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x2AC0E0u;
    {
        const bool branch_taken_0x2ac0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC0E0u;
        // 0x2ac0e4: 0xaee20000  sw          $v0, 0x0($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ac0e0) {
            ctx->pc = 0x2AC0BCu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2ac0bc;
        }
    }
    ctx->pc = 0x2AC0E8u;
label_2ac0e8:
    // 0x2ac0e8: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x2ac0e8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2ac0ec: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x2ac0ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2ac0f0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2ac0f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ac0f4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ac0f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ac0f8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2ac0f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ac0fc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ac0fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ac100: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ac100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac104: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2ac104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac108: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC108u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC108u;
        // 0x2ac10c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC108u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC110u;
}
