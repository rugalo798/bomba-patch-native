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

// Function: sub_00163A58
// Address: 0x163a58 - 0x163ac0
void sub_00163A58_0x163a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00163A58_0x163a58");
#endif

    switch (ctx->pc) {
        case 0x163a70u: goto label_163a70;
        case 0x163a94u: goto label_163a94;
        case 0x163aa4u: goto label_163aa4;
        default: break;
    }

    ctx->pc = 0x163a58u;

    // 0x163a58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x163a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x163a5c: 0x3c064000  lui         $a2, 0x4000
    ctx->pc = 0x163a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16384 << 16));
    // 0x163a60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x163a60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x163a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x163a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163a68: 0x8058eb0  j           func_163AC0
    ctx->pc = 0x163A68u;
    ctx->pc = 0x163A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A68u;
    // 0x163a6c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163AC0u;
    sub_00163AC0_0x163ac0(rdram, ctx, runtime); return;
    ctx->pc = 0x163A70u;
label_163a70:
    // 0x163a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x163a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x163a74: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x163a74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163a78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163a78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a7c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163a7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163a80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x163a80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a84: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x163a84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x163a88: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x163a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x163a8c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x163A8Cu;
    SET_GPR_U32(ctx, 31, 0x163A94u);
    ctx->pc = 0x163A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A8Cu;
    // 0x163a90: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x163A8Cu, 0x163A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163A94u;
label_163a94:
    // 0x163a94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a98: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x163a98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163a9c: 0xc058eb0  jal         func_163AC0
    ctx->pc = 0x163A9Cu;
    SET_GPR_U32(ctx, 31, 0x163AA4u);
    ctx->pc = 0x163AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163A9Cu;
    // 0x163aa0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163AC0u, 0x163A9Cu, 0x163AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163AA4u;
label_163aa4:
    // 0x163aa4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163aa4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163aa8: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163aa8u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163aac: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x163aacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x163ab0: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x163ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x163ab4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x163AB4u;
    ctx->pc = 0x163AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163AB4u;
    // 0x163ab8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163ABCu;
    // 0x163abc: 0x0  nop
    ctx->pc = 0x163abcu;
    // NOP
    ctx->pc = 0x163ac0u;
}
