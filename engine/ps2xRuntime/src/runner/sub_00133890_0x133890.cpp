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

// Function: sub_00133890
// Address: 0x133890 - 0x133920
void sub_00133890_0x133890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00133890_0x133890");
#endif

    switch (ctx->pc) {
        case 0x1338a4u: goto label_1338a4;
        case 0x1338b8u: goto label_1338b8;
        case 0x1338c0u: goto label_1338c0;
        case 0x1338ecu: goto label_1338ec;
        default: break;
    }

    ctx->pc = 0x133890u;

    // 0x133890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x133890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x133894: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x133894u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x133898: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x133898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x13389c: 0xc04cd18  jal         func_133460
    ctx->pc = 0x13389Cu;
    SET_GPR_U32(ctx, 31, 0x1338A4u);
    ctx->pc = 0x1338A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x13389Cu;
    // 0x1338a0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133460u, 0x13389Cu, 0x1338A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338A4u;
label_1338a4:
    // 0x1338a4: 0x8f829ab0  lw          $v0, -0x6550($gp)
    ctx->pc = 0x1338a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1338a8: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1338a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1338ac: 0x3421ce8c  ori         $at, $at, 0xCE8C
    ctx->pc = 0x1338acu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52876);
    // 0x1338b0: 0xc04cfbc  jal         func_133EF0
    ctx->pc = 0x1338B0u;
    SET_GPR_U32(ctx, 31, 0x1338B8u);
    ctx->pc = 0x1338B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1338B0u;
    // 0x1338b4: 0x412021  addu        $a0, $v0, $at (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133EF0u, 0x1338B0u, 0x1338B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338B8u;
label_1338b8:
    // 0x1338b8: 0xc04cd98  jal         func_133660
    ctx->pc = 0x1338B8u;
    SET_GPR_U32(ctx, 31, 0x1338C0u);
    ctx->pc = 0x1338BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1338B8u;
    // 0x1338bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x133660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x133660u, 0x1338B8u, 0x1338C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1338C0u;
label_1338c0:
    // 0x1338c0: 0x8f849ab0  lw          $a0, -0x6550($gp)
    ctx->pc = 0x1338c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941360)));
    // 0x1338c4: 0x3c030054  lui         $v1, 0x54
    ctx->pc = 0x1338c4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)84 << 16));
    // 0x1338c8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x1338c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x1338cc: 0x8c63ce98  lw          $v1, -0x3168($v1)
    ctx->pc = 0x1338ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294954648)));
    // 0x1338d0: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x1338D0u;
    {
        const bool branch_taken_0x1338d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1338d0) {
            ctx->pc = 0x133900u;
            goto label_133900;
        }
    }
    ctx->pc = 0x1338D8u;
    // 0x1338d8: 0x8e060060  lw          $a2, 0x60($s0)
    ctx->pc = 0x1338d8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 96)));
    // 0x1338dc: 0x3c010053  lui         $at, 0x53
    ctx->pc = 0x1338dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)83 << 16));
    // 0x1338e0: 0x3421ce98  ori         $at, $at, 0xCE98
    ctx->pc = 0x1338e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52888);
    // 0x1338e4: 0x812821  addu        $a1, $a0, $at
    ctx->pc = 0x1338e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 1)));
    // 0x1338e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1338e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1338ec:
    // 0x1338ec: 0x10c40004  beq         $a2, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1338ECu;
    {
        const bool branch_taken_0x1338ec = (GPR_U64(ctx, 6) == GPR_U64(ctx, 4));
        if (branch_taken_0x1338ec) {
            ctx->pc = 0x133900u;
            goto label_133900;
        }
    }
    ctx->pc = 0x1338F4u;
    // 0x1338f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x1338f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1338f8: 0x1460fffc  bnez        $v1, . + 4 + (-0x4 << 2)
    ctx->pc = 0x1338F8u;
    {
        const bool branch_taken_0x1338f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1338f8) {
            ctx->pc = 0x1338ECu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1338ec;
        }
    }
    ctx->pc = 0x133900u;
label_133900:
    // 0x133900: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x133900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x133904: 0xae030060  sw          $v1, 0x60($s0)
    ctx->pc = 0x133904u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 3));
    // 0x133908: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x133908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x13390c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x13390cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x133910: 0x3e00008  jr          $ra
    ctx->pc = 0x133910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x133914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x133910u;
        // 0x133914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x133910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x133918u;
    // 0x133918: 0x0  nop
    ctx->pc = 0x133918u;
    // NOP
    // 0x13391c: 0x0  nop
    ctx->pc = 0x13391cu;
    // NOP
    ctx->pc = 0x133920u;
}
