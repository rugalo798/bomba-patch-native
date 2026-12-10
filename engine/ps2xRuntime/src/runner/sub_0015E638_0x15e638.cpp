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

// Function: sub_0015E638
// Address: 0x15e638 - 0x15e6b0
void sub_0015E638_0x15e638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015E638_0x15e638");
#endif

    switch (ctx->pc) {
        case 0x15e66cu: goto label_15e66c;
        default: break;
    }

    ctx->pc = 0x15e638u;

    // 0x15e638: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x15e638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15e63c: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x15e63cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x15e640: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x15e640u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e644: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15e644u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15e648: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15e648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e64c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15e64cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15e650: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x15e650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e654: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x15e654u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x15e658: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x15e658u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15e65c: 0xffb40020  sd          $s4, 0x20($sp)
    ctx->pc = 0x15e65cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 20));
    // 0x15e660: 0xffbf0028  sd          $ra, 0x28($sp)
    ctx->pc = 0x15e660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 40), GPR_U64(ctx, 31));
    // 0x15e664: 0xc057836  jal         func_15E0D8
    ctx->pc = 0x15E664u;
    SET_GPR_U32(ctx, 31, 0x15E66Cu);
    ctx->pc = 0x15E668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E664u;
    // 0x15e668: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E0D8u, 0x15E664u, 0x15E66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15E66Cu;
label_15e66c:
    // 0x15e66c: 0x121ac0  sll         $v1, $s2, 11
    ctx->pc = 0x15e66cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 11));
    // 0x15e670: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x15e670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x15e674: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x15e674u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x15e678: 0xae120014  sw          $s2, 0x14($s0)
    ctx->pc = 0x15e678u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 18));
    // 0x15e67c: 0xae130050  sw          $s3, 0x50($s0)
    ctx->pc = 0x15e67cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 19));
    // 0x15e680: 0xae140054  sw          $s4, 0x54($s0)
    ctx->pc = 0x15e680u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 20));
    // 0x15e684: 0xa2020045  sb          $v0, 0x45($s0)
    ctx->pc = 0x15e684u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 69), (uint8_t)GPR_U32(ctx, 2));
    // 0x15e688: 0xae030010  sw          $v1, 0x10($s0)
    ctx->pc = 0x15e688u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 3));
    // 0x15e68c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15e68cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15e690: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15e690u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15e694: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x15e694u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15e698: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x15e698u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x15e69c: 0xdfb40020  ld          $s4, 0x20($sp)
    ctx->pc = 0x15e69cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x15e6a0: 0xdfbf0028  ld          $ra, 0x28($sp)
    ctx->pc = 0x15e6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x15e6a4: 0x805783c  j           func_15E0F0
    ctx->pc = 0x15E6A4u;
    ctx->pc = 0x15E6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15E6A4u;
    // 0x15e6a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E0F0u;
    sub_0015E0F0_0x15e0f0(rdram, ctx, runtime); return;
    ctx->pc = 0x15E6ACu;
    // 0x15e6ac: 0x0  nop
    ctx->pc = 0x15e6acu;
    // NOP
    ctx->pc = 0x15e6b0u;
}
