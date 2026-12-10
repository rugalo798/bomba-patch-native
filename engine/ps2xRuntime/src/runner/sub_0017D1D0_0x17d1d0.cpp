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

// Function: sub_0017D1D0
// Address: 0x17d1d0 - 0x17d240
void sub_0017D1D0_0x17d1d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0017D1D0_0x17d1d0");
#endif

    switch (ctx->pc) {
        case 0x17d214u: goto label_17d214;
        case 0x17d228u: goto label_17d228;
        default: break;
    }

    ctx->pc = 0x17d1d0u;

    // 0x17d1d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x17d1d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x17d1d4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x17d1d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x17d1d8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x17d1d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x17d1dc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x17d1dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x17d1e0: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x17d1e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x17d1e4: 0x8c63f9b8  lw          $v1, -0x648($v1)
    ctx->pc = 0x17d1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FF9B8u));
    // 0x17d1e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x17d1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d1ec: 0x42840  sll         $a1, $a0, 1
    ctx->pc = 0x17d1ecu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x17d1f0: 0xa42021  addu        $a0, $a1, $a0
    ctx->pc = 0x17d1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x17d1f4: 0x42140  sll         $a0, $a0, 5
    ctx->pc = 0x17d1f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x17d1f8: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x17d1f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x17d1fc: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x17d1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x17d200: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x17D200u;
    {
        const bool branch_taken_0x17d200 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x17d200) {
            ctx->pc = 0x17D228u;
            goto label_17d228;
        }
    }
    ctx->pc = 0x17D208u;
    // 0x17d208: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x17d208u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17d20c: 0xc04f52c  jal         func_13D4B0
    ctx->pc = 0x17D20Cu;
    SET_GPR_U32(ctx, 31, 0x17D214u);
    ctx->pc = 0x17D210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D20Cu;
    // 0x17d210: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4B0u, 0x17D20Cu, 0x17D214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D214u;
label_17d214:
    // 0x17d214: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x17d214u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x17d218: 0x403026  xor         $a2, $v0, $zero
    ctx->pc = 0x17d218u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 0));
    // 0x17d21c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x17d21cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x17d220: 0xc04f528  jal         func_13D4A0
    ctx->pc = 0x17D220u;
    SET_GPR_U32(ctx, 31, 0x17D228u);
    ctx->pc = 0x17D224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x17D220u;
    // 0x17d224: 0x2cc60001  sltiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x13D4A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x13D4A0u, 0x17D220u, 0x17D228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x17D228u;
label_17d228:
    // 0x17d228: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x17d228u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x17d22c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x17d22cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x17d230: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x17d230u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x17d234: 0x3e00008  jr          $ra
    ctx->pc = 0x17D234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x17D238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x17D234u;
        // 0x17d238: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x17D234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x17D23Cu;
    // 0x17d23c: 0x0  nop
    ctx->pc = 0x17d23cu;
    // NOP
    ctx->pc = 0x17d240u;
}
