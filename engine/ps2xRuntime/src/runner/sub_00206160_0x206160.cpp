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

// Function: sub_00206160
// Address: 0x206160 - 0x2061f0
void sub_00206160_0x206160(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00206160_0x206160");
#endif

    switch (ctx->pc) {
        case 0x2061d8u: goto label_2061d8;
        default: break;
    }

    ctx->pc = 0x206160u;

    // 0x206160: 0x50a0001e  beql        $a1, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x206160u;
    {
        const bool branch_taken_0x206160 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x206160) {
            ctx->pc = 0x206164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x206160u;
            // 0x206164: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2061DCu;
            goto label_2061dc;
        }
    }
    ctx->pc = 0x206168u;
    // 0x206168: 0x480001b  bltz        $a0, . + 4 + (0x1B << 2)
    ctx->pc = 0x206168u;
    {
        const bool branch_taken_0x206168 = (GPR_S64(ctx, 4) < 0);
        if (branch_taken_0x206168) {
            ctx->pc = 0x2061D8u;
            goto label_2061d8;
        }
    }
    ctx->pc = 0x206170u;
    // 0x206170: 0x2881000c  slti        $at, $a0, 0xC
    ctx->pc = 0x206170u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)12) ? 1 : 0);
    // 0x206174: 0x10200018  beqz        $at, . + 4 + (0x18 << 2)
    ctx->pc = 0x206174u;
    {
        const bool branch_taken_0x206174 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x206174) {
            ctx->pc = 0x2061D8u;
            goto label_2061d8;
        }
    }
    ctx->pc = 0x20617Cu;
    // 0x20617c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x20617cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x206180: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x206180u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x206184: 0x24426000  addiu       $v0, $v0, 0x6000
    ctx->pc = 0x206184u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24576));
    // 0x206188: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x206188u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20618c: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x20618cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x206190: 0x90670000  lbu         $a3, 0x0($v1)
    ctx->pc = 0x206190u;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x206194: 0x24426001  addiu       $v0, $v0, 0x6001
    ctx->pc = 0x206194u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24577));
    // 0x206198: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x206198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x20619c: 0x90460000  lbu         $a2, 0x0($v0)
    ctx->pc = 0x20619cu;
    SET_GPR_ZE32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2061a0: 0xa0a70000  sb          $a3, 0x0($a1)
    ctx->pc = 0x2061a0u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 0), (uint8_t)GPR_U32(ctx, 7));
    // 0x2061a4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2061a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2061a8: 0xa0a60001  sb          $a2, 0x1($a1)
    ctx->pc = 0x2061a8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x2061ac: 0x24426002  addiu       $v0, $v0, 0x6002
    ctx->pc = 0x2061acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24578));
    // 0x2061b0: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x2061b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2061b4: 0x3c02003b  lui         $v0, 0x3B
    ctx->pc = 0x2061b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)59 << 16));
    // 0x2061b8: 0x24426003  addiu       $v0, $v0, 0x6003
    ctx->pc = 0x2061b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24579));
    // 0x2061bc: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2061bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x2061c0: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x2061c0u;
    SET_GPR_ZE32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2061c4: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2061c4u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2061c8: 0xa0a40002  sb          $a0, 0x2($a1)
    ctx->pc = 0x2061c8u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x2061cc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2061ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2061d0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2061D0u;
    {
        const bool branch_taken_0x2061d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2061D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2061D0u;
        // 0x2061d4: 0xa0a30003  sb          $v1, 0x3($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 3), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2061d0) {
            ctx->pc = 0x2061DCu;
            goto label_2061dc;
        }
    }
    ctx->pc = 0x2061D8u;
label_2061d8:
    // 0x2061d8: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x2061d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
label_2061dc:
    // 0x2061dc: 0x3e00008  jr          $ra
    ctx->pc = 0x2061DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2061DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2061E4u;
    // 0x2061e4: 0x0  nop
    ctx->pc = 0x2061e4u;
    // NOP
    // 0x2061e8: 0x0  nop
    ctx->pc = 0x2061e8u;
    // NOP
    // 0x2061ec: 0x0  nop
    ctx->pc = 0x2061ecu;
    // NOP
    ctx->pc = 0x2061f0u;
}
