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

// Function: sub_002F68D0
// Address: 0x2f68d0 - 0x2f6930
void sub_002F68D0_0x2f68d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F68D0_0x2f68d0");
#endif

    switch (ctx->pc) {
        case 0x2f68e4u: goto label_2f68e4;
        case 0x2f6908u: goto label_2f6908;
        default: break;
    }

    ctx->pc = 0x2f68d0u;

    // 0x2f68d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f68d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f68d4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f68d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f68d8: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x2f68d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x2f68dc: 0xc2edaa4  jal         func_BB6A90
    ctx->pc = 0x2F68DCu;
    SET_GPR_U32(ctx, 31, 0x2F68E4u);
    ctx->pc = 0x2F68E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F68DCu;
    // 0x2f68e0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0xBB6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0xBB6A90u, 0x2F68DCu, 0x2F68E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F68E4u;
label_2f68e4:
    // 0x2f68e4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x2f68e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x2f68e8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2F68E8u;
    {
        const bool branch_taken_0x2f68e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f68e8) {
            ctx->pc = 0x2F6908u;
            goto label_2f6908;
        }
    }
    ctx->pc = 0x2F68F0u;
    // 0x2f68f0: 0x28410017  slti        $at, $v0, 0x17
    ctx->pc = 0x2f68f0u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)23) ? 1 : 0);
    // 0x2f68f4: 0x10200004  beqz        $at, . + 4 + (0x4 << 2)
    ctx->pc = 0x2F68F4u;
    {
        const bool branch_taken_0x2f68f4 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f68f4) {
            ctx->pc = 0x2F6908u;
            goto label_2f6908;
        }
    }
    ctx->pc = 0x2F68FCu;
    // 0x2f68fc: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x2f68fcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2f6900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2F6900u;
    {
        const bool branch_taken_0x2f6900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F6904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F6900u;
        // 0x2f6904: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f6900) {
            ctx->pc = 0x2F6914u;
            goto label_2f6914;
        }
    }
    ctx->pc = 0x2F6908u;
label_2f6908:
    // 0x2f6908: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x2f6908u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2f690c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2f690cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f6910: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x2f6910u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
label_2f6914:
    // 0x2f6914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f6914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f6918: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2f6918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f691c: 0x3e00008  jr          $ra
    ctx->pc = 0x2F691Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F6920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F691Cu;
        // 0x2f6920: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F691Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F6924u;
    // 0x2f6924: 0x0  nop
    ctx->pc = 0x2f6924u;
    // NOP
    // 0x2f6928: 0x0  nop
    ctx->pc = 0x2f6928u;
    // NOP
    // 0x2f692c: 0x0  nop
    ctx->pc = 0x2f692cu;
    // NOP
    ctx->pc = 0x2f6930u;
}
