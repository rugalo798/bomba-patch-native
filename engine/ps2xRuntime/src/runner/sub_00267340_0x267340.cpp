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

// Function: sub_00267340
// Address: 0x267340 - 0x2673e0
void sub_00267340_0x267340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00267340_0x267340");
#endif

    switch (ctx->pc) {
        case 0x267358u: goto label_267358;
        case 0x267364u: goto label_267364;
        case 0x267378u: goto label_267378;
        case 0x267384u: goto label_267384;
        case 0x267394u: goto label_267394;
        case 0x2673a8u: goto label_2673a8;
        case 0x2673bcu: goto label_2673bc;
        case 0x2673c4u: goto label_2673c4;
        default: break;
    }

    ctx->pc = 0x267340u;

    // 0x267340: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x267340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x267344: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x267344u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x267348: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x267348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x26734c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x26734cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x267350: 0xc05d924  jal         func_176490
    ctx->pc = 0x267350u;
    SET_GPR_U32(ctx, 31, 0x267358u);
    ctx->pc = 0x267354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267350u;
    // 0x267354: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x267350u, 0x267358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267358u;
label_267358:
    // 0x267358: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x267358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26735c: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x26735Cu;
    SET_GPR_U32(ctx, 31, 0x267364u);
    ctx->pc = 0x267360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26735Cu;
    // 0x267360: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x26735Cu, 0x267364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267364u;
label_267364:
    // 0x267364: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x267364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x267368: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x267368u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x26736c: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x26736cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x267370: 0xc05d924  jal         func_176490
    ctx->pc = 0x267370u;
    SET_GPR_U32(ctx, 31, 0x267378u);
    ctx->pc = 0x267374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267370u;
    // 0x267374: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x176490u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x176490u, 0x267370u, 0x267378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267378u;
label_267378:
    // 0x267378: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x267378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x26737c: 0xc05ddf8  jal         func_1777E0
    ctx->pc = 0x26737Cu;
    SET_GPR_U32(ctx, 31, 0x267384u);
    ctx->pc = 0x267380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26737Cu;
    // 0x267380: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1777E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1777E0u, 0x26737Cu, 0x267384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267384u;
label_267384:
    // 0x267384: 0x8f828178  lw          $v0, -0x7E88($gp)
    ctx->pc = 0x267384u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934904)));
    // 0x267388: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x267388u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x26738c: 0xc050250  jal         func_140940
    ctx->pc = 0x26738Cu;
    SET_GPR_U32(ctx, 31, 0x267394u);
    ctx->pc = 0x267390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26738Cu;
    // 0x267390: 0xac400008  sw          $zero, 0x8($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140940u, 0x26738Cu, 0x267394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267394u;
label_267394:
    // 0x267394: 0x8f849f78  lw          $a0, -0x6088($gp)
    ctx->pc = 0x267394u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942584)));
    // 0x267398: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x267398u;
    {
        const bool branch_taken_0x267398 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x26739Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267398u;
        // 0x26739c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267398) {
            ctx->pc = 0x2673ACu;
            goto label_2673ac;
        }
    }
    ctx->pc = 0x2673A0u;
    // 0x2673a0: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2673A0u;
    SET_GPR_U32(ctx, 31, 0x2673A8u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2673A0u, 0x2673A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673A8u;
label_2673a8:
    // 0x2673a8: 0xaf809f78  sw          $zero, -0x6088($gp)
    ctx->pc = 0x2673a8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942584), GPR_U32(ctx, 0));
label_2673ac:
    // 0x2673ac: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2673ACu;
    {
        const bool branch_taken_0x2673ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2673ac) {
            ctx->pc = 0x2673C4u;
            goto label_2673c4;
        }
    }
    ctx->pc = 0x2673B4u;
    // 0x2673b4: 0xc050284  jal         func_140A10
    ctx->pc = 0x2673B4u;
    SET_GPR_U32(ctx, 31, 0x2673BCu);
    ctx->pc = 0x2673B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673B4u;
    // 0x2673b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x140A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x140A10u, 0x2673B4u, 0x2673BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673BCu;
label_2673bc:
    // 0x2673bc: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x2673BCu;
    SET_GPR_U32(ctx, 31, 0x2673C4u);
    ctx->pc = 0x2673C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2673BCu;
    // 0x2673c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x2673BCu, 0x2673C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2673C4u;
label_2673c4:
    // 0x2673c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2673c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2673c8: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x2673c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2673cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2673CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2673D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2673CCu;
        // 0x2673d0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2673CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2673D4u;
    // 0x2673d4: 0x0  nop
    ctx->pc = 0x2673d4u;
    // NOP
    // 0x2673d8: 0x0  nop
    ctx->pc = 0x2673d8u;
    // NOP
    // 0x2673dc: 0x0  nop
    ctx->pc = 0x2673dcu;
    // NOP
    ctx->pc = 0x2673e0u;
}
