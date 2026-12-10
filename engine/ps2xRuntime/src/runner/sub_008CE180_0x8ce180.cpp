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

// Function: sub_008CE180
// Address: 0x8ce180 - 0x8ce1e0
void sub_008CE180_0x8ce180(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_008CE180_0x8ce180");
#endif

    ctx->pc = 0x8ce180u;

    // 0x8ce180: 0x3c09008d  lui         $t1, 0x8D
    ctx->pc = 0x8ce180u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)141 << 16));
    // 0x8ce184: 0x3c08008d  lui         $t0, 0x8D
    ctx->pc = 0x8ce184u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)141 << 16));
    // 0x8ce188: 0xa0082a  slt         $at, $a1, $zero
    ctx->pc = 0x8ce188u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 0)) ? 1 : 0);
    // 0x8ce18c: 0x2529fab0  addiu       $t1, $t1, -0x550
    ctx->pc = 0x8ce18cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 4294965936));
    // 0x8ce190: 0x14200010  bnez        $at, . + 4 + (0x10 << 2)
    ctx->pc = 0x8CE190u;
    {
        const bool branch_taken_0x8ce190 = (GPR_U64(ctx, 1) != GPR_U64(ctx, 0));
        ctx->pc = 0x8CE194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8CE190u;
        // 0x8ce194: 0x2508f9c0  addiu       $t0, $t0, -0x640 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294965696));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8ce190) {
            ctx->pc = 0x8CE1D4u;
            goto label_8ce1d4;
        }
    }
    ctx->pc = 0x8CE198u;
    // 0x8ce198: 0x28a10008  slti        $at, $a1, 0x8
    ctx->pc = 0x8ce198u;
    SET_GPR_U64(ctx, 1, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x8ce19c: 0x1020000d  beqz        $at, . + 4 + (0xD << 2)
    ctx->pc = 0x8CE19Cu;
    {
        const bool branch_taken_0x8ce19c = (GPR_U64(ctx, 1) == GPR_U64(ctx, 0));
        if (branch_taken_0x8ce19c) {
            ctx->pc = 0x8CE1D4u;
            goto label_8ce1d4;
        }
    }
    ctx->pc = 0x8CE1A4u;
    // 0x8ce1a4: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x8ce1a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x8ce1a8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x8ce1a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x8ce1ac: 0x653821  addu        $a3, $v1, $a1
    ctx->pc = 0x8ce1acu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x8ce1b0: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x8ce1b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x8ce1b4: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x8ce1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8ce1b8: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x8ce1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x8ce1bc: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x8ce1bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x8ce1c0: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x8ce1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 0));
    // 0x8ce1c4: 0xaca6000c  sw          $a2, 0xC($a1)
    ctx->pc = 0x8ce1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 6));
    // 0x8ce1c8: 0xaca40010  sw          $a0, 0x10($a1)
    ctx->pc = 0x8ce1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 4));
    // 0x8ce1cc: 0xa126009d  sb          $a2, 0x9D($t1)
    ctx->pc = 0x8ce1ccu;
    WRITE8(ADD32(GPR_U32(ctx, 9), 157), (uint8_t)GPR_U32(ctx, 6));
    // 0x8ce1d0: 0xaca00014  sw          $zero, 0x14($a1)
    ctx->pc = 0x8ce1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 0));
label_8ce1d4:
    // 0x8ce1d4: 0x3e00008  jr          $ra
    ctx->pc = 0x8CE1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8CE1D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8CE1DCu;
    // 0x8ce1dc: 0x0  nop
    ctx->pc = 0x8ce1dcu;
    // NOP
    ctx->pc = 0x8ce1e0u;
}
