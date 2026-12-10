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

// Function: sub_001A25D0
// Address: 0x1a25d0 - 0x1a2660
void sub_001A25D0_0x1a25d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A25D0_0x1a25d0");
#endif

    switch (ctx->pc) {
        case 0x1a2638u: goto label_1a2638;
        default: break;
    }

    ctx->pc = 0x1a25d0u;

    // 0x1a25d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1a25d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1a25d4: 0x3c020050  lui         $v0, 0x50
    ctx->pc = 0x1a25d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)80 << 16));
    // 0x1a25d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1a25d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1a25dc: 0x24421070  addiu       $v0, $v0, 0x1070
    ctx->pc = 0x1a25dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4208));
    // 0x1a25e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x1a25e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x1a25e4: 0x90850000  lbu         $a1, 0x0($a0)
    ctx->pc = 0x1a25e4u;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a25e8: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x1a25e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a25ec: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x1a25ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1a25f0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x1a25f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1a25f4: 0x1060000e  beqz        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x1A25F4u;
    {
        const bool branch_taken_0x1a25f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a25f4) {
            ctx->pc = 0x1A2630u;
            goto label_1a2630;
        }
    }
    ctx->pc = 0x1A25FCu;
    // 0x1a25fc: 0x28a10023  slti        $at, $a1, 0x23
    ctx->pc = 0x1a25fcu;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)35) ? 1 : 0);
    // 0x1a2600: 0x1020000b  beqz        $at, . + 4 + (0xB << 2)
    ctx->pc = 0x1A2600u;
    {
        const bool branch_taken_0x1a2600 = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2600) {
            ctx->pc = 0x1A2630u;
            goto label_1a2630;
        }
    }
    ctx->pc = 0x1A2608u;
    // 0x1a2608: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A2608u;
    {
        const bool branch_taken_0x1a2608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a2608) {
            ctx->pc = 0x1A2630u;
            goto label_1a2630;
        }
    }
    ctx->pc = 0x1A2610u;
    // 0x1a2610: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1a2610u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1a2614: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x1a2614u;
    SET_GPR_ZE32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x1a2618: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1a2618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x1a261c: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x1a261cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x1a2620: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x1a2620u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x1a2624: 0x1c400002  bgtz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1A2624u;
    {
        const bool branch_taken_0x1a2624 = (GPR_S64(ctx, 2) > 0);
        if (branch_taken_0x1a2624) {
            ctx->pc = 0x1A2630u;
            goto label_1a2630;
        }
    }
    ctx->pc = 0x1A262Cu;
    // 0x1a262c: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x1a262cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 0));
label_1a2630:
    // 0x1a2630: 0xc06899c  jal         func_1A2670
    ctx->pc = 0x1A2630u;
    SET_GPR_U32(ctx, 31, 0x1A2638u);
    ctx->pc = 0x1A2670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A2670u, 0x1A2630u, 0x1A2638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A2638u;
label_1a2638:
    // 0x1a2638: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x1a2638u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x1a263c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1a263cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1a2640: 0xa0430002  sb          $v1, 0x2($v0)
    ctx->pc = 0x1a2640u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x1a2644: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1a2644u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x1a2648: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1a2648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a264c: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x1a264cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a2650: 0x3e00008  jr          $ra
    ctx->pc = 0x1A2650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A2654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A2650u;
        // 0x1a2654: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A2650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A2658u;
    // 0x1a2658: 0x0  nop
    ctx->pc = 0x1a2658u;
    // NOP
    // 0x1a265c: 0x0  nop
    ctx->pc = 0x1a265cu;
    // NOP
    ctx->pc = 0x1a2660u;
}
