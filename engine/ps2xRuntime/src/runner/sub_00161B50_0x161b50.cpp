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

// Function: sub_00161B50
// Address: 0x161b50 - 0x161b90
void sub_00161B50_0x161b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161B50_0x161b50");
#endif

    switch (ctx->pc) {
        case 0x161b6cu: goto label_161b6c;
        case 0x161b78u: goto label_161b78;
        default: break;
    }

    ctx->pc = 0x161b50u;

    // 0x161b50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x161b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x161b54: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161b58: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x161b58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b5c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x161b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x161b60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x161b60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x161b64: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161B64u;
    SET_GPR_U32(ctx, 31, 0x161B6Cu);
    ctx->pc = 0x161B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B64u;
    // 0x161b68: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161B64u, 0x161B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B6Cu;
label_161b6c:
    // 0x161b6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x161b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x161b70: 0xc0586e4  jal         func_161B90
    ctx->pc = 0x161B70u;
    SET_GPR_U32(ctx, 31, 0x161B78u);
    ctx->pc = 0x161B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B70u;
    // 0x161b74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161B90u, 0x161B70u, 0x161B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161B78u;
label_161b78:
    // 0x161b78: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161b78u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161b7c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x161b7cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161b80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x161b80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x161b84: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161B84u;
    ctx->pc = 0x161B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161B84u;
    // 0x161b88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161B8Cu;
    // 0x161b8c: 0x0  nop
    ctx->pc = 0x161b8cu;
    // NOP
    ctx->pc = 0x161b90u;
}
