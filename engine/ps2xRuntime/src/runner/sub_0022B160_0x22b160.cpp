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

// Function: sub_0022B160
// Address: 0x22b160 - 0x22b1e0
void sub_0022B160_0x22b160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022B160_0x22b160");
#endif

    switch (ctx->pc) {
        case 0x22b17cu: goto label_22b17c;
        case 0x22b184u: goto label_22b184;
        default: break;
    }

    ctx->pc = 0x22b160u;

    // 0x22b160: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x22b160u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x22b164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x22b164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x22b168: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x22b168u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x22b16c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x22b16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x22b170: 0x8f8283b4  lw          $v0, -0x7C4C($gp)
    ctx->pc = 0x22b170u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935476)));
    // 0x22b174: 0xc088474  jal         func_2211D0
    ctx->pc = 0x22B174u;
    SET_GPR_U32(ctx, 31, 0x22B17Cu);
    ctx->pc = 0x22B178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B174u;
    // 0x22b178: 0x905116f1  lbu         $s1, 0x16F1($v0) (Delay Slot)
    SET_GPR_ZE32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5873)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2211D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2211D0u, 0x22B174u, 0x22B17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B17Cu;
label_22b17c:
    // 0x22b17c: 0xc08a010  jal         func_228040
    ctx->pc = 0x22B17Cu;
    SET_GPR_U32(ctx, 31, 0x22B184u);
    ctx->pc = 0x22B180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22B17Cu;
    // 0x22b180: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x228040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x228040u, 0x22B17Cu, 0x22B184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22B184u;
label_22b184:
    // 0x22b184: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22b184u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22b188: 0x5043000d  beql        $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x22B188u;
    {
        const bool branch_taken_0x22b188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x22b188) {
            ctx->pc = 0x22B18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B188u;
            // 0x22b18c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B1C0u;
            goto label_22b1c0;
        }
    }
    ctx->pc = 0x22B190u;
    // 0x22b190: 0x5200000b  beql        $s0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x22B190u;
    {
        const bool branch_taken_0x22b190 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x22b190) {
            ctx->pc = 0x22B194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22B190u;
            // 0x22b194: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22B1C0u;
            goto label_22b1c0;
        }
    }
    ctx->pc = 0x22B198u;
    // 0x22b198: 0x322300ff  andi        $v1, $s1, 0xFF
    ctx->pc = 0x22b198u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x22b19c: 0x31040  sll         $v0, $v1, 1
    ctx->pc = 0x22b19cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x22b1a0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x22b1a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x22b1a4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x22b1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x22b1a8: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x22b1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x22b1ac: 0x90434ab9  lbu         $v1, 0x4AB9($v0)
    ctx->pc = 0x22b1acu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19129)));
    // 0x22b1b0: 0x90424abe  lbu         $v0, 0x4ABE($v0)
    ctx->pc = 0x22b1b0u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 19134)));
    // 0x22b1b4: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x22b1b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x22b1b8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x22b1b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x22b1bc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x22b1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_22b1c0:
    // 0x22b1c0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x22b1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22b1c4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x22b1c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22b1c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x22b1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22b1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x22B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22B1CCu;
        // 0x22b1d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22B1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22B1D4u;
    // 0x22b1d4: 0x0  nop
    ctx->pc = 0x22b1d4u;
    // NOP
    // 0x22b1d8: 0x0  nop
    ctx->pc = 0x22b1d8u;
    // NOP
    // 0x22b1dc: 0x0  nop
    ctx->pc = 0x22b1dcu;
    // NOP
    ctx->pc = 0x22b1e0u;
}
