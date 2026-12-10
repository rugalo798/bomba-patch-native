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

// Function: sub_002E53B0
// Address: 0x2e53b0 - 0x2e5440
void sub_002E53B0_0x2e53b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002E53B0_0x2e53b0");
#endif

    switch (ctx->pc) {
        case 0x2e53c0u: goto label_2e53c0;
        case 0x2e53f8u: goto label_2e53f8;
        case 0x2e542cu: goto label_2e542c;
        default: break;
    }

    ctx->pc = 0x2e53b0u;

    // 0x2e53b0: 0x3c060039  lui         $a2, 0x39
    ctx->pc = 0x2e53b0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)57 << 16));
    // 0x2e53b4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2e53b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2e53b8: 0x24c66b70  addiu       $a2, $a2, 0x6B70
    ctx->pc = 0x2e53b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 27504));
    // 0x2e53bc: 0x24030080  addiu       $v1, $zero, 0x80
    ctx->pc = 0x2e53bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
label_2e53c0:
    // 0x2e53c0: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x2e53c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2e53c4: 0x1485000c  bne         $a0, $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x2E53C4u;
    {
        const bool branch_taken_0x2e53c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 5));
        if (branch_taken_0x2e53c4) {
            ctx->pc = 0x2E53F8u;
            goto label_2e53f8;
        }
    }
    ctx->pc = 0x2E53CCu;
    // 0x2e53cc: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2e53ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2e53d0: 0x10a30009  beq         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x2E53D0u;
    {
        const bool branch_taken_0x2e53d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        if (branch_taken_0x2e53d0) {
            ctx->pc = 0x2E53F8u;
            goto label_2e53f8;
        }
    }
    ctx->pc = 0x2E53D8u;
    // 0x2e53d8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x2e53d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2e53dc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x2e53dcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x2e53e0: 0x3c020039  lui         $v0, 0x39
    ctx->pc = 0x2e53e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)57 << 16));
    // 0x2e53e4: 0x24426b74  addiu       $v0, $v0, 0x6B74
    ctx->pc = 0x2e53e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27508));
    // 0x2e53e8: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x2e53e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x2e53ec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e53ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x2e53f0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2E53F0u;
    {
        const bool branch_taken_0x2e53f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E53F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E53F0u;
        // 0x2e53f4: 0x8c420000  lw          $v0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e53f0) {
            ctx->pc = 0x2E5430u;
            goto label_2e5430;
        }
    }
    ctx->pc = 0x2E53F8u;
label_2e53f8:
    // 0x2e53f8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x2e53f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x2e53fc: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x2e53fcu;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x2e5400: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2e5400u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x2e5404: 0x1840ffee  blez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x2E5404u;
    {
        const bool branch_taken_0x2e5404 = (GPR_S64(ctx, 2) <= 0);
        ctx->pc = 0x2E5408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5404u;
        // 0x2e5408: 0x24c60040  addiu       $a2, $a2, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5404) {
            ctx->pc = 0x2E53C0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2e53c0;
        }
    }
    ctx->pc = 0x2E540Cu;
    // 0x2e540c: 0x2c820069  sltiu       $v0, $a0, 0x69
    ctx->pc = 0x2e540cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)105) ? 1 : 0);
    // 0x2e5410: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2E5410u;
    {
        const bool branch_taken_0x2e5410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e5410) {
            ctx->pc = 0x2E542Cu;
            goto label_2e542c;
        }
    }
    ctx->pc = 0x2E5418u;
    // 0x2e5418: 0x2c8100b9  sltiu       $at, $a0, 0xB9
    ctx->pc = 0x2e5418u;
    SET_GPR_U64(ctx, 1, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)185) ? 1 : 0);
    // 0x2e541c: 0x10200003  beqz        $at, . + 4 + (0x3 << 2)
    ctx->pc = 0x2E541Cu;
    {
        const bool branch_taken_0x2e541c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x2e541c) {
            ctx->pc = 0x2E542Cu;
            goto label_2e542c;
        }
    }
    ctx->pc = 0x2E5424u;
    // 0x2e5424: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2E5424u;
    {
        const bool branch_taken_0x2e5424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E5428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E5424u;
        // 0x2e5428: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e5424) {
            ctx->pc = 0x2E5430u;
            goto label_2e5430;
        }
    }
    ctx->pc = 0x2E542Cu;
label_2e542c:
    // 0x2e542c: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x2e542cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
label_2e5430:
    // 0x2e5430: 0x3e00008  jr          $ra
    ctx->pc = 0x2E5430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E5430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2E5438u;
    // 0x2e5438: 0x0  nop
    ctx->pc = 0x2e5438u;
    // NOP
    // 0x2e543c: 0x0  nop
    ctx->pc = 0x2e543cu;
    // NOP
    ctx->pc = 0x2e5440u;
}
