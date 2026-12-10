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

// Function: sub_001B3020
// Address: 0x1b3020 - 0x1b30d0
void sub_001B3020_0x1b3020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001B3020_0x1b3020");
#endif

    switch (ctx->pc) {
        case 0x1b304cu: goto label_1b304c;
        case 0x1b3060u: goto label_1b3060;
        case 0x1b3074u: goto label_1b3074;
        case 0x1b3084u: goto label_1b3084;
        case 0x1b30a8u: goto label_1b30a8;
        default: break;
    }

    ctx->pc = 0x1b3020u;

    // 0x1b3020: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1b3020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1b3024: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x1b3024u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x1b3028: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1b3028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1b302c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1b302cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1b3030: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1b3030u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b3034: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b3034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b3038: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1b3038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b303c: 0x3c110050  lui         $s1, 0x50
    ctx->pc = 0x1b303cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)80 << 16));
    // 0x1b3040: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1b3040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1b3044: 0x26312400  addiu       $s1, $s1, 0x2400
    ctx->pc = 0x1b3044u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 9216));
    // 0x1b3048: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x1b3048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_1b304c:
    // 0x1b304c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x1b304cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x1b3050: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1B3050u;
    {
        const bool branch_taken_0x1b3050 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3050) {
            ctx->pc = 0x1B3060u;
            goto label_1b3060;
        }
    }
    ctx->pc = 0x1B3058u;
    // 0x1b3058: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B3058u;
    SET_GPR_U32(ctx, 31, 0x1B3060u);
    ctx->pc = 0x1B305Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B3058u;
    // 0x1b305c: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B3058u, 0x1B3060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3060u;
label_1b3060:
    // 0x1b3060: 0x8e240cd0  lw          $a0, 0xCD0($s1)
    ctx->pc = 0x1b3060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3280)));
    // 0x1b3064: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B3064u;
    {
        const bool branch_taken_0x1b3064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1b3064) {
            ctx->pc = 0x1B3078u;
            goto label_1b3078;
        }
    }
    ctx->pc = 0x1B306Cu;
    // 0x1b306c: 0xc075508  jal         func_1D5420
    ctx->pc = 0x1B306Cu;
    SET_GPR_U32(ctx, 31, 0x1B3074u);
    ctx->pc = 0x1B3070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B306Cu;
    // 0x1b3070: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D5420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D5420u, 0x1B306Cu, 0x1B3074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3074u;
label_1b3074:
    // 0x1b3074: 0x0  nop
    ctx->pc = 0x1b3074u;
    // NOP
label_1b3078:
    // 0x1b3078: 0x26041930  addiu       $a0, $s0, 0x1930
    ctx->pc = 0x1b3078u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 6448));
    // 0x1b307c: 0xc0b2f60  jal         func_2CBD80
    ctx->pc = 0x1B307Cu;
    SET_GPR_U32(ctx, 31, 0x1B3084u);
    ctx->pc = 0x1B3080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B307Cu;
    // 0x1b3080: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2CBD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2CBD80u, 0x1B307Cu, 0x1B3084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B3084u;
label_1b3084:
    // 0x1b3084: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x1b3084u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b3088: 0x26310004  addiu       $s1, $s1, 0x4
    ctx->pc = 0x1b3088u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x1b308c: 0x2a420018  slti        $v0, $s2, 0x18
    ctx->pc = 0x1b308cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)24) ? 1 : 0);
    // 0x1b3090: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x1B3090u;
    {
        const bool branch_taken_0x1b3090 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B3094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B3090u;
        // 0x1b3094: 0x26100024  addiu       $s0, $s0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b3090) {
            ctx->pc = 0x1B304Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1b304c;
        }
    }
    ctx->pc = 0x1B3098u;
    // 0x1b3098: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1b3098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1b309c: 0x8c442400  lw          $a0, 0x2400($v0)
    ctx->pc = 0x1b309cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x502400u));
    // 0x1b30a0: 0xc073728  jal         func_1CDCA0
    ctx->pc = 0x1B30A0u;
    SET_GPR_U32(ctx, 31, 0x1B30A8u);
    ctx->pc = 0x1B30A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B30A0u;
    // 0x1b30a4: 0x326500ff  andi        $a1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x1CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1CDCA0u, 0x1B30A0u, 0x1B30A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B30A8u;
label_1b30a8:
    // 0x1b30a8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x1b30a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b30ac: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1b30acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b30b0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1b30b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b30b4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b30b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b30b8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1b30b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b30bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1B30BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B30C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B30BCu;
        // 0x1b30c0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B30BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B30C4u;
    // 0x1b30c4: 0x0  nop
    ctx->pc = 0x1b30c4u;
    // NOP
    // 0x1b30c8: 0x0  nop
    ctx->pc = 0x1b30c8u;
    // NOP
    // 0x1b30cc: 0x0  nop
    ctx->pc = 0x1b30ccu;
    // NOP
    ctx->pc = 0x1b30d0u;
}
