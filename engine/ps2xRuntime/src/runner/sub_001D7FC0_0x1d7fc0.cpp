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

// Function: sub_001D7FC0
// Address: 0x1d7fc0 - 0x1d8040
void sub_001D7FC0_0x1d7fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D7FC0_0x1d7fc0");
#endif

    switch (ctx->pc) {
        case 0x1d7fd8u: goto label_1d7fd8;
        case 0x1d7ff8u: goto label_1d7ff8;
        default: break;
    }

    ctx->pc = 0x1d7fc0u;

    // 0x1d7fc0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x1d7fc0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1d7fc4: 0x90830037  lbu         $v1, 0x37($a0)
    ctx->pc = 0x1d7fc4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x1d7fc8: 0x8ce60008  lw          $a2, 0x8($a3)
    ctx->pc = 0x1d7fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x1d7fcc: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d7fccu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7fd0: 0x10200017  beqz        $at, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D7FD0u;
    {
        const bool branch_taken_0x1d7fd0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FD0u;
        // 0x1d7fd4: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7fd0) {
            ctx->pc = 0x1D8030u;
            goto label_1d8030;
        }
    }
    ctx->pc = 0x1D7FD8u;
label_1d7fd8:
    // 0x1d7fd8: 0x90c3000a  lbu         $v1, 0xA($a2)
    ctx->pc = 0x1d7fd8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 10)));
    // 0x1d7fdc: 0x682818  mult        $a1, $v1, $t0
    ctx->pc = 0x1d7fdcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x1d7fe0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1d7fe0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d7fe4: 0x90830036  lbu         $v1, 0x36($a0)
    ctx->pc = 0x1d7fe4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1d7fe8: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x1d7fe8u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x1d7fec: 0x3082a  slt         $at, $zero, $v1
    ctx->pc = 0x1d7fecu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d7ff0: 0x10200009  beqz        $at, . + 4 + (0x9 << 2)
    ctx->pc = 0x1D7FF0u;
    {
        const bool branch_taken_0x1d7ff0 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D7FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D7FF0u;
        // 0x1d7ff4: 0x852821  addu        $a1, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d7ff0) {
            ctx->pc = 0x1D8018u;
            goto label_1d8018;
        }
    }
    ctx->pc = 0x1D7FF8u;
label_1d7ff8:
    // 0x1d7ff8: 0x94a30034  lhu         $v1, 0x34($a1)
    ctx->pc = 0x1d7ff8u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 52)));
    // 0x1d7ffc: 0x25290001  addiu       $t1, $t1, 0x1
    ctx->pc = 0x1d7ffcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 1));
    // 0x1d8000: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d8000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d8004: 0xa4a30034  sh          $v1, 0x34($a1)
    ctx->pc = 0x1d8004u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 52), (uint16_t)GPR_U32(ctx, 3));
    // 0x1d8008: 0x90830036  lbu         $v1, 0x36($a0)
    ctx->pc = 0x1d8008u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 54)));
    // 0x1d800c: 0x123182a  slt         $v1, $t1, $v1
    ctx->pc = 0x1d800cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 9) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d8010: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x1D8010u;
    {
        const bool branch_taken_0x1d8010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D8014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8010u;
        // 0x1d8014: 0x24a50040  addiu       $a1, $a1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d8010) {
            ctx->pc = 0x1D7FF8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7ff8;
        }
    }
    ctx->pc = 0x1D8018u;
label_1d8018:
    // 0x1d8018: 0x90830037  lbu         $v1, 0x37($a0)
    ctx->pc = 0x1d8018u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 55)));
    // 0x1d801c: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x1d801cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
    // 0x1d8020: 0x103182a  slt         $v1, $t0, $v1
    ctx->pc = 0x1d8020u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1d8024: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D8024u;
    {
        const bool branch_taken_0x1d8024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1d8024) {
            ctx->pc = 0x1D7FD8u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1d7fd8;
        }
    }
    ctx->pc = 0x1D802Cu;
    // 0x1d802c: 0x0  nop
    ctx->pc = 0x1d802cu;
    // NOP
label_1d8030:
    // 0x1d8030: 0x94e30028  lhu         $v1, 0x28($a3)
    ctx->pc = 0x1d8030u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x1d8034: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1d8034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1d8038: 0x3e00008  jr          $ra
    ctx->pc = 0x1D8038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D803Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D8038u;
        // 0x1d803c: 0xa4e30028  sh          $v1, 0x28($a3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 7), 40), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D8038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D8040u;
}
