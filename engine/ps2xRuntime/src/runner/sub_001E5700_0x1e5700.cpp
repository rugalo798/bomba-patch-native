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

// Function: sub_001E5700
// Address: 0x1e5700 - 0x1e57c0
void sub_001E5700_0x1e5700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E5700_0x1e5700");
#endif

    switch (ctx->pc) {
        case 0x1e5728u: goto label_1e5728;
        case 0x1e5780u: goto label_1e5780;
        case 0x1e5788u: goto label_1e5788;
        default: break;
    }

    ctx->pc = 0x1e5700u;

    // 0x1e5700: 0x1080001f  beqz        $a0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1E5700u;
    {
        const bool branch_taken_0x1e5700 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5700) {
            ctx->pc = 0x1E5780u;
            goto label_1e5780;
        }
    }
    ctx->pc = 0x1E5708u;
    // 0x1e5708: 0x4a0001d  bltz        $a1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1E5708u;
    {
        const bool branch_taken_0x1e5708 = (GPR_S64(ctx, 5) < 0);
        if (branch_taken_0x1e5708) {
            ctx->pc = 0x1E5780u;
            goto label_1e5780;
        }
    }
    ctx->pc = 0x1E5710u;
    // 0x1e5710: 0x28a10004  slti        $at, $a1, 0x4
    ctx->pc = 0x1e5710u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x1e5714: 0x1020001a  beqz        $at, . + 4 + (0x1A << 2)
    ctx->pc = 0x1E5714u;
    {
        const bool branch_taken_0x1e5714 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5714) {
            ctx->pc = 0x1E5780u;
            goto label_1e5780;
        }
    }
    ctx->pc = 0x1E571Cu;
    // 0x1e571c: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E571Cu;
    {
        const bool branch_taken_0x1e571c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e571c) {
            ctx->pc = 0x1E5780u;
            goto label_1e5780;
        }
    }
    ctx->pc = 0x1E5724u;
    // 0x1e5724: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e5724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e5728:
    // 0x1e5728: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x1E5728u;
    {
        const bool branch_taken_0x1e5728 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5728) {
            ctx->pc = 0x1E57B4u;
            goto label_1e57b4;
        }
    }
    ctx->pc = 0x1E5730u;
    // 0x1e5730: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e5730u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e5734: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x1e5734u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e5738: 0xa43821  addu        $a3, $a1, $a0
    ctx->pc = 0x1e5738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x1e573c: 0x90e500a0  lbu         $a1, 0xA0($a3)
    ctx->pc = 0x1e573cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 160)));
    // 0x1e5740: 0x14a30011  bne         $a1, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E5740u;
    {
        const bool branch_taken_0x1e5740 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1E5744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5740u;
        // 0x1e5744: 0x24e900a0  addiu       $t1, $a3, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5740) {
            ctx->pc = 0x1E5788u;
            goto label_1e5788;
        }
    }
    ctx->pc = 0x1E5748u;
    // 0x1e5748: 0x90e500a1  lbu         $a1, 0xA1($a3)
    ctx->pc = 0x1e5748u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 161)));
    // 0x1e574c: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x1e574cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1e5750: 0x14a3000d  bne         $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1E5750u;
    {
        const bool branch_taken_0x1e5750 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5750) {
            ctx->pc = 0x1E5788u;
            goto label_1e5788;
        }
    }
    ctx->pc = 0x1E5758u;
    // 0x1e5758: 0x90e500a2  lbu         $a1, 0xA2($a3)
    ctx->pc = 0x1e5758u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 162)));
    // 0x1e575c: 0x90c30002  lbu         $v1, 0x2($a2)
    ctx->pc = 0x1e575cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1e5760: 0x14a30009  bne         $a1, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E5760u;
    {
        const bool branch_taken_0x1e5760 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5760) {
            ctx->pc = 0x1E5788u;
            goto label_1e5788;
        }
    }
    ctx->pc = 0x1E5768u;
    // 0x1e5768: 0x90e500a3  lbu         $a1, 0xA3($a3)
    ctx->pc = 0x1e5768u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 163)));
    // 0x1e576c: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x1e576cu;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x1e5770: 0x14a30005  bne         $a1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E5770u;
    {
        const bool branch_taken_0x1e5770 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1e5770) {
            ctx->pc = 0x1E5788u;
            goto label_1e5788;
        }
    }
    ctx->pc = 0x1E5778u;
    // 0x1e5778: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1E5778u;
    {
        const bool branch_taken_0x1e5778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e5778) {
            ctx->pc = 0x1E57B4u;
            goto label_1e57b4;
        }
    }
    ctx->pc = 0x1E5780u;
label_1e5780:
    // 0x1e5780: 0x1000ffe9  b           . + 4 + (-0x17 << 2)
    ctx->pc = 0x1E5780u;
    {
        const bool branch_taken_0x1e5780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E5784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E5780u;
        // 0x1e5784: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e5780) {
            ctx->pc = 0x1E5728u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_1e5728;
        }
    }
    ctx->pc = 0x1E5788u;
label_1e5788:
    // 0x1e5788: 0x90c80000  lbu         $t0, 0x0($a2)
    ctx->pc = 0x1e5788u;
    SET_GPR_ZE32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1e578c: 0x90c70001  lbu         $a3, 0x1($a2)
    ctx->pc = 0x1e578cu;
    SET_GPR_ZE32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x1e5790: 0x90c50002  lbu         $a1, 0x2($a2)
    ctx->pc = 0x1e5790u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x1e5794: 0x90c30003  lbu         $v1, 0x3($a2)
    ctx->pc = 0x1e5794u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 3)));
    // 0x1e5798: 0xa1280000  sb          $t0, 0x0($t1)
    ctx->pc = 0x1e5798u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 0), (uint8_t)GPR_U32(ctx, 8));
    // 0x1e579c: 0xa1270001  sb          $a3, 0x1($t1)
    ctx->pc = 0x1e579cu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 1), (uint8_t)GPR_U32(ctx, 7));
    // 0x1e57a0: 0xa1250002  sb          $a1, 0x2($t1)
    ctx->pc = 0x1e57a0u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x1e57a4: 0xa1230003  sb          $v1, 0x3($t1)
    ctx->pc = 0x1e57a4u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 3), (uint8_t)GPR_U32(ctx, 3));
    // 0x1e57a8: 0x9083011e  lbu         $v1, 0x11E($a0)
    ctx->pc = 0x1e57a8u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 286)));
    // 0x1e57ac: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x1e57acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x1e57b0: 0xa083011e  sb          $v1, 0x11E($a0)
    ctx->pc = 0x1e57b0u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 286), (uint8_t)GPR_U32(ctx, 3));
label_1e57b4:
    // 0x1e57b4: 0x3e00008  jr          $ra
    ctx->pc = 0x1E57B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E57B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E57BCu;
    // 0x1e57bc: 0x0  nop
    ctx->pc = 0x1e57bcu;
    // NOP
    ctx->pc = 0x1e57c0u;
}
