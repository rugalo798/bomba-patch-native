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

// Function: sub_0017F890
// Address: 0x17f890 - 0x17f900
void sub_0017F890_0x17f890(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017F890_0x17f890");
#endif

    switch (ctx->pc) {
        case 0x17f8c0u: goto label_17f8c0;
        case 0x17f8c8u: goto label_17f8c8;
        default: break;
    }

    ctx->pc = 0x17f890u;

    // 0x17f890: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x17f890u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x17f894: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f894u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f898: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x17f898u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x17f89c: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17f89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17f8a0: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f8a0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f8a4: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x17F8A4u;
    {
        const bool branch_taken_0x17f8a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17f8a4) {
            ctx->pc = 0x17F8F0u;
            goto label_17f8f0;
        }
    }
    ctx->pc = 0x17F8ACu;
    // 0x17f8ac: 0xa060002a  sb          $zero, 0x2A($v1)
    ctx->pc = 0x17f8acu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 42), (uint8_t)GPR_U32(ctx, 0));
    // 0x17f8b0: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x17f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x17f8b4: 0x8c42fa40  lw          $v0, -0x5C0($v0)
    ctx->pc = 0x17f8b4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f8b8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x17f8b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17f8bc: 0xa040002b  sb          $zero, 0x2B($v0)
    ctx->pc = 0x17f8bcu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 43), (uint8_t)GPR_U32(ctx, 0));
label_17f8c0:
    // 0x17f8c0: 0xc0534c8  jal         func_14D320
    ctx->pc = 0x17F8C0u;
    SET_GPR_U32(ctx, 31, 0x17F8C8u);
    ctx->pc = 0x17F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17F8C0u;
    // 0x17f8c4: 0x2404003c  addiu       $a0, $zero, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x14D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14D320u, 0x17F8C0u, 0x17F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17F8C8u;
label_17f8c8:
    // 0x17f8c8: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17f8c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17f8cc: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x17f8ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x17f8d0: 0x8c63fa40  lw          $v1, -0x5C0($v1)
    ctx->pc = 0x17f8d0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA40u));
    // 0x17f8d4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x17f8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x17f8d8: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x17f8d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x17f8dc: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x17f8dcu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x17f8e0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x17f8e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x17f8e4: 0x2a03002a  slti        $v1, $s0, 0x2A
    ctx->pc = 0x17f8e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)42) ? 1 : 0);
    // 0x17f8e8: 0x1460fff5  bnez        $v1, . + 4 + (-0xB << 2)
    ctx->pc = 0x17F8E8u;
    {
        const bool branch_taken_0x17f8e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x17f8e8) {
            ctx->pc = 0x17F8C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_17f8c0;
        }
    }
    ctx->pc = 0x17F8F0u;
label_17f8f0:
    // 0x17f8f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x17f8f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17f8f4: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17f8f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17f8f8: 0x3e00008  jr          $ra
    ctx->pc = 0x17F8F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17F8F8u;
        // 0x17f8fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17F8F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17F900u;
}
