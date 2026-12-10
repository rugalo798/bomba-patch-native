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

// Function: sub_00159C70
// Address: 0x159c70 - 0x159cf0
void sub_00159C70_0x159c70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00159C70_0x159c70");
#endif

    switch (ctx->pc) {
        case 0x159c90u: goto label_159c90;
        case 0x159cbcu: goto label_159cbc;
        case 0x159cd0u: goto label_159cd0;
        default: break;
    }

    ctx->pc = 0x159c70u;

    // 0x159c70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x159c70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x159c74: 0x3c07000f  lui         $a3, 0xF
    ctx->pc = 0x159c74u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)15 << 16));
    // 0x159c78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x159c78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x159c7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x159c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c80: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x159c80u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x159c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x159c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159c88: 0x805673c  j           func_159CF0
    ctx->pc = 0x159C88u;
    ctx->pc = 0x159C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159C88u;
    // 0x159c8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159CF0u;
    sub_00159CF0_0x159cf0(rdram, ctx, runtime); return;
    ctx->pc = 0x159C90u;
label_159c90:
    // 0x159c90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x159c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x159c94: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x159c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x159c98: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x159c98u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159c9c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x159c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x159ca0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x159ca0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159ca4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x159ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x159ca8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x159ca8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cac: 0xffb30018  sd          $s3, 0x18($sp)
    ctx->pc = 0x159cacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 19));
    // 0x159cb0: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x159cb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x159cb4: 0xc0554a6  jal         func_155298
    ctx->pc = 0x159CB4u;
    SET_GPR_U32(ctx, 31, 0x159CBCu);
    ctx->pc = 0x159CB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CB4u;
    // 0x159cb8: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x159CB4u, 0x159CBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CBCu;
label_159cbc:
    // 0x159cbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x159cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x159cc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x159cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x159cc8: 0xc05673c  jal         func_159CF0
    ctx->pc = 0x159CC8u;
    SET_GPR_U32(ctx, 31, 0x159CD0u);
    ctx->pc = 0x159CCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CC8u;
    // 0x159ccc: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x159CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x159CF0u, 0x159CC8u, 0x159CD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x159CD0u;
label_159cd0:
    // 0x159cd0: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x159cd0u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x159cd4: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x159cd4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x159cd8: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x159cd8u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x159cdc: 0xdfb30018  ld          $s3, 0x18($sp)
    ctx->pc = 0x159cdcu;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x159ce0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x159ce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x159ce4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x159CE4u;
    ctx->pc = 0x159CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x159CE4u;
    // 0x159ce8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x159CECu;
    // 0x159cec: 0x0  nop
    ctx->pc = 0x159cecu;
    // NOP
    ctx->pc = 0x159cf0u;
}
