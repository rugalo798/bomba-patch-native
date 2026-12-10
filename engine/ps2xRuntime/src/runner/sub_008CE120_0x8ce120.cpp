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

// Function: sub_008CE120
// Address: 0x8ce120 - 0x8ce180
void sub_008CE120_0x8ce120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE120_0x8ce120");
#endif

    ctx->pc = 0x8ce120u;

    // 0x8ce120: 0x3c09008d  lui         $t1, 0x8D
    ctx->pc = 0x8ce120u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)141 << 16));
    // 0x8ce124: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8ce124u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
    // 0x8ce128: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x8ce128u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8ce12c: 0x2529fab0  addiu       $t1, $t1, -0x550
    ctx->pc = 0x8ce12cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965936));
    // 0x8ce130: 0x14200011  bnez        $at, . + 4 + (0x11 << 2)
    ctx->pc = 0x8CE130u;
    {
        const bool branch_taken_0x8ce130 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE130u;
        // 0x8ce134: 0x2508f9c0  addiu       $t0, $t0, -0x640 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce130) {
            ctx->pc = 0x8CE178u;
            goto label_8ce178;
        }
    }
    ctx->pc = 0x8CE138u;
    // 0x8ce138: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x8ce138u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8ce13c: 0x1020000e  beqz        $at, . + 4 + (0xE << 2)
    ctx->pc = 0x8CE13Cu;
    {
        const bool branch_taken_0x8ce13c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce13c) {
            ctx->pc = 0x8CE178u;
            goto label_8ce178;
        }
    }
    ctx->pc = 0x8CE144u;
    // 0x8ce144: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x8ce144u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x8ce148: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x8ce148u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x8ce14c: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x8ce14cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8ce150: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x8ce150u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8ce154: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x8ce154u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8ce158: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8ce158u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8ce15c: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x8ce15cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x8ce160: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x8ce160u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x8ce164: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x8ce164u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x8ce168: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x8ce168u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce16c: 0xaca00010  sw          $zero, 0x10($a1)
    ctx->pc = 0x8ce16cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 0));
    // 0x8ce170: 0xa123009d  sb          $v1, 0x9D($t1)
    ctx->pc = 0x8ce170u;
    WRITE8(ADD32(GPR_U32(ctx, 9), 157), (uint8_t)GPR_U32(ctx, 3));
    // 0x8ce174: 0xaca40014  sw          $a0, 0x14($a1)
    ctx->pc = 0x8ce174u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 4));
label_8ce178:
    // 0x8ce178: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE178u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE178u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE180u;
}
