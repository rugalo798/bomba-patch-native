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

// Function: sub_002DF380
// Address: 0x2df380 - 0x2df410
void sub_002DF380_0x2df380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002DF380_0x2df380");
#endif

    switch (ctx->pc) {
        case 0x2df3a8u: goto label_2df3a8;
        case 0x2df3b0u: goto label_2df3b0;
        case 0x2df3b8u: goto label_2df3b8;
        case 0x2df3d4u: goto label_2df3d4;
        case 0x2df3dcu: goto label_2df3dc;
        case 0x2df3e4u: goto label_2df3e4;
        case 0x2df3ecu: goto label_2df3ec;
        case 0x2df3f4u: goto label_2df3f4;
        default: break;
    }

    ctx->pc = 0x2df380u;

    // 0x2df380: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2df380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2df384: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2df384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2df388: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2df388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2df38c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2df38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2df390: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2df390u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df394: 0x12400017  beqz        $s2, . + 4 + (0x17 << 2)
    ctx->pc = 0x2DF394u;
    {
        const bool branch_taken_0x2df394 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF394u;
        // 0x2df398: 0x7fb00000  sq          $s0, 0x0($sp) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df394) {
            ctx->pc = 0x2DF3F4u;
            goto label_2df3f4;
        }
    }
    ctx->pc = 0x2DF39Cu;
    // 0x2df39c: 0x92420004  lbu         $v0, 0x4($s2)
    ctx->pc = 0x2df39cu;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2df3a0: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2DF3A0u;
    {
        const bool branch_taken_0x2df3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df3a0) {
            ctx->pc = 0x2DF3E4u;
            goto label_2df3e4;
        }
    }
    ctx->pc = 0x2DF3A8u;
label_2df3a8:
    // 0x2df3a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2df3a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2df3ac: 0x240802d  daddu       $s0, $s2, $zero
    ctx->pc = 0x2df3acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2df3b0:
    // 0x2df3b0: 0xc0b2738  jal         func_2C9CE0
    ctx->pc = 0x2DF3B0u;
    SET_GPR_U32(ctx, 31, 0x2DF3B8u);
    ctx->pc = 0x2DF3B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF3B0u;
    // 0x2df3b4: 0x8e040548  lw          $a0, 0x548($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1352)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C9CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C9CE0u, 0x2DF3B0u, 0x2DF3B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3B8u;
label_2df3b8:
    // 0x2df3b8: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2df3b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x2df3bc: 0x261004a4  addiu       $s0, $s0, 0x4A4
    ctx->pc = 0x2df3bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1188));
    // 0x2df3c0: 0x2a220002  slti        $v0, $s1, 0x2
    ctx->pc = 0x2df3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2df3c4: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2DF3C4u;
    {
        const bool branch_taken_0x2df3c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2df3c4) {
            ctx->pc = 0x2DF3B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df3b0;
        }
    }
    ctx->pc = 0x2DF3CCu;
    // 0x2df3cc: 0xc0b69c4  jal         func_2DA710
    ctx->pc = 0x2DF3CCu;
    SET_GPR_U32(ctx, 31, 0x2DF3D4u);
    ctx->pc = 0x2DF3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF3CCu;
    // 0x2df3d0: 0x2644000c  addiu       $a0, $s2, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DA710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DA710u, 0x2DF3CCu, 0x2DF3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3D4u;
label_2df3d4:
    // 0x2df3d4: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2DF3D4u;
    SET_GPR_U32(ctx, 31, 0x2DF3DCu);
    ctx->pc = 0x2DF3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DF3D4u;
    // 0x2df3d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2DF3D4u, 0x2DF3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3DCu;
label_2df3dc:
    // 0x2df3dc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2DF3DCu;
    {
        const bool branch_taken_0x2df3dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3DCu;
        // 0x2df3e0: 0xdfbf0030  ld          $ra, 0x30($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3dc) {
            ctx->pc = 0x2DF3F8u;
            goto label_2df3f8;
        }
    }
    ctx->pc = 0x2DF3E4u;
label_2df3e4:
    // 0x2df3e4: 0xc06c34c  jal         func_1B0D30
    ctx->pc = 0x2DF3E4u;
    SET_GPR_U32(ctx, 31, 0x2DF3ECu);
    ctx->pc = 0x1B0D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B0D30u, 0x2DF3E4u, 0x2DF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DF3ECu;
label_2df3ec:
    // 0x2df3ec: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x2DF3ECu;
    {
        const bool branch_taken_0x2df3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF3ECu;
        // 0x2df3f0: 0xa2400004  sb          $zero, 0x4($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2df3ec) {
            ctx->pc = 0x2DF3A8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2df3a8;
        }
    }
    ctx->pc = 0x2DF3F4u;
label_2df3f4:
    // 0x2df3f4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2df3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_2df3f8:
    // 0x2df3f8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2df3f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2df3fc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2df3fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2df400: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2df400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2df404: 0x3e00008  jr          $ra
    ctx->pc = 0x2DF404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DF408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DF404u;
        // 0x2df408: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DF404u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DF40Cu;
    // 0x2df40c: 0x0  nop
    ctx->pc = 0x2df40cu;
    // NOP
    ctx->pc = 0x2df410u;
}
