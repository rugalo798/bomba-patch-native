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

// Function: sub_002B9BD0
// Address: 0x2b9bd0 - 0x2b9c80
void sub_002B9BD0_0x2b9bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B9BD0_0x2b9bd0");
#endif

    switch (ctx->pc) {
        case 0x2b9c40u: goto label_2b9c40;
        case 0x2b9c5cu: goto label_2b9c5c;
        case 0x2b9c6cu: goto label_2b9c6c;
        default: break;
    }

    ctx->pc = 0x2b9bd0u;

    // 0x2b9bd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2b9bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2b9bd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2b9bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2b9bd8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2b9bd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2b9bdc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2b9bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2b9be0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2b9be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2b9be4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2b9be4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9be8: 0x11863c  dsll32      $s0, $s1, 24
    ctx->pc = 0x2b9be8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2b9bec: 0x10863f  dsra32      $s0, $s0, 24
    ctx->pc = 0x2b9becu;
    SET_GPR_S64(ctx, 16, GPR_S64(ctx, 16) >> (32 + 24));
    // 0x2b9bf0: 0x1202001a  beq         $s0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x2B9BF0u;
    {
        const bool branch_taken_0x2b9bf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2b9bf0) {
            ctx->pc = 0x2B9C5Cu;
            goto label_2b9c5c;
        }
    }
    ctx->pc = 0x2B9BF8u;
    // 0x2b9bf8: 0x2a01001c  slti        $at, $s0, 0x1C
    ctx->pc = 0x2b9bf8u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)28) ? 1 : 0);
    // 0x2b9bfc: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B9BFCu;
    {
        const bool branch_taken_0x2b9bfc = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9bfc) {
            ctx->pc = 0x2B9C5Cu;
            goto label_2b9c5c;
        }
    }
    ctx->pc = 0x2B9C04u;
    // 0x2b9c04: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9c08: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2b9c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2b9c0c: 0x24423064  addiu       $v0, $v0, 0x3064
    ctx->pc = 0x2b9c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12388));
    // 0x2b9c10: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9c14: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2b9c14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b9c18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2B9C18u;
    {
        const bool branch_taken_0x2b9c18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2b9c18) {
            ctx->pc = 0x2B9C5Cu;
            goto label_2b9c5c;
        }
    }
    ctx->pc = 0x2B9C20u;
    // 0x2b9c20: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9c24: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b9c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c28: 0x24423060  addiu       $v0, $v0, 0x3060
    ctx->pc = 0x2b9c28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12384));
    // 0x2b9c2c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2b9c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2b9c30: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2b9c30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2b9c34: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2b9c34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2b9c38: 0xc053d38  jal         func_14F4E0
    ctx->pc = 0x2B9C38u;
    SET_GPR_U32(ctx, 31, 0x2B9C40u);
    ctx->pc = 0x2B9C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9C38u;
    // 0x2b9c3c: 0xa23021  addu        $a2, $a1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F4E0u, 0x2B9C38u, 0x2B9C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9C40u;
label_2b9c40:
    // 0x2b9c40: 0x3c02005c  lui         $v0, 0x5C
    ctx->pc = 0x2b9c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)92 << 16));
    // 0x2b9c44: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b9c44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b9c48: 0x24423140  addiu       $v0, $v0, 0x3140
    ctx->pc = 0x2b9c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12608));
    // 0x2b9c4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b9c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c50: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x2b9c50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x2b9c54: 0xc053d1c  jal         func_14F470
    ctx->pc = 0x2B9C54u;
    SET_GPR_U32(ctx, 31, 0x2B9C5Cu);
    ctx->pc = 0x2B9C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9C54u;
    // 0x2b9c58: 0xa0430000  sb          $v1, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F470u, 0x2B9C54u, 0x2B9C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9C5Cu;
label_2b9c5c:
    // 0x2b9c5c: 0x11263c  dsll32      $a0, $s1, 24
    ctx->pc = 0x2b9c5cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) << (32 + 24));
    // 0x2b9c60: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2b9c60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b9c64: 0xc053d24  jal         func_14F490
    ctx->pc = 0x2B9C64u;
    SET_GPR_U32(ctx, 31, 0x2B9C6Cu);
    ctx->pc = 0x2B9C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B9C64u;
    // 0x2b9c68: 0x4263f  dsra32      $a0, $a0, 24 (Delay Slot)
    SET_GPR_S64(ctx, 4, GPR_S64(ctx, 4) >> (32 + 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F490u, 0x2B9C64u, 0x2B9C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B9C6Cu;
label_2b9c6c:
    // 0x2b9c6c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2b9c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b9c70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2b9c70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b9c74: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2b9c74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b9c78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B9C78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B9C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B9C78u;
        // 0x2b9c7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B9C78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B9C80u;
}
