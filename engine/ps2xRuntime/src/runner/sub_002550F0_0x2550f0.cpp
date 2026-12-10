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

// Function: sub_002550F0
// Address: 0x2550f0 - 0x255190
void sub_002550F0_0x2550f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002550F0_0x2550f0");
#endif

    switch (ctx->pc) {
        case 0x25513cu: goto label_25513c;
        case 0x255170u: goto label_255170;
        case 0x25517cu: goto label_25517c;
        default: break;
    }

    ctx->pc = 0x2550f0u;

    // 0x2550f0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2550F0u;
    {
        const bool branch_taken_0x2550f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2550f0) {
            ctx->pc = 0x255110u;
            goto label_255110;
        }
    }
    ctx->pc = 0x2550F8u;
    // 0x2550f8: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x2550f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x2550fc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x2550fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x255100: 0x90a5cd0c  lbu         $a1, -0x32F4($a1)
    ctx->pc = 0x255100u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)FAST_READ8(0x56CD0Cu));
    // 0x255104: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x255104u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x255108: 0x9063cd0d  lbu         $v1, -0x32F3($v1)
    ctx->pc = 0x255108u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)FAST_READ8(0x56CD0Du));
    // 0x25510c: 0xa0830001  sb          $v1, 0x1($a0)
    ctx->pc = 0x25510cu;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
label_255110:
    // 0x255110: 0x3e00008  jr          $ra
    ctx->pc = 0x255110u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x255110u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255118u;
    // 0x255118: 0x0  nop
    ctx->pc = 0x255118u;
    // NOP
    // 0x25511c: 0x0  nop
    ctx->pc = 0x25511cu;
    // NOP
    // 0x255120: 0x10800016  beqz        $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x255120u;
    {
        const bool branch_taken_0x255120 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x255120) {
            ctx->pc = 0x25517Cu;
            goto label_25517c;
        }
    }
    ctx->pc = 0x255128u;
    // 0x255128: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x255128u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x25512c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x25512cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255130: 0xa3082a  slt         $at, $a1, $v1
    ctx->pc = 0x255130u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x255134: 0x1420000e  bnez        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x255134u;
    {
        const bool branch_taken_0x255134 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        if (branch_taken_0x255134) {
            ctx->pc = 0x255170u;
            goto label_255170;
        }
    }
    ctx->pc = 0x25513Cu;
label_25513c:
    // 0x25513c: 0x90870000  lbu         $a3, 0x0($a0)
    ctx->pc = 0x25513cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255140: 0x3c060057  lui         $a2, 0x57
    ctx->pc = 0x255140u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)87 << 16));
    // 0x255144: 0x3c050057  lui         $a1, 0x57
    ctx->pc = 0x255144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)87 << 16));
    // 0x255148: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x255148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25514c: 0xa0c7cd0c  sb          $a3, -0x32F4($a2)
    ctx->pc = 0x25514cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x56CD0Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CD0Cu, _value); } while (0);
    // 0x255150: 0x90860001  lbu         $a2, 0x1($a0)
    ctx->pc = 0x255150u;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x255154: 0xa0a6cd0d  sb          $a2, -0x32F3($a1)
    ctx->pc = 0x255154u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x56CD0Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x56CD0Du, _value); } while (0);
    // 0x255158: 0x90850001  lbu         $a1, 0x1($a0)
    ctx->pc = 0x255158u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x25515c: 0x90840000  lbu         $a0, 0x0($a0)
    ctx->pc = 0x25515cu;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x255160: 0xa42023  subu        $a0, $a1, $a0
    ctx->pc = 0x255160u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x255164: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x255164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x255168: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x255168u;
    {
        const bool branch_taken_0x255168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25516Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255168u;
        // 0x25516c: 0xa464cd0e  sh          $a0, -0x32F2($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 4294954254), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255168) {
            ctx->pc = 0x25517Cu;
            goto label_25517c;
        }
    }
    ctx->pc = 0x255170u;
label_255170:
    // 0x255170: 0xa0850000  sb          $a1, 0x0($a0)
    ctx->pc = 0x255170u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 5));
    // 0x255174: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x255174u;
    {
        const bool branch_taken_0x255174 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x255178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x255174u;
        // 0x255178: 0xa0830001  sb          $v1, 0x1($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x255174) {
            ctx->pc = 0x25513Cu;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_25513c;
        }
    }
    ctx->pc = 0x25517Cu;
label_25517c:
    // 0x25517c: 0x3e00008  jr          $ra
    ctx->pc = 0x25517Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25517Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x255184u;
    // 0x255184: 0x0  nop
    ctx->pc = 0x255184u;
    // NOP
    // 0x255188: 0x0  nop
    ctx->pc = 0x255188u;
    // NOP
    // 0x25518c: 0x0  nop
    ctx->pc = 0x25518cu;
    // NOP
    ctx->pc = 0x255190u;
}
