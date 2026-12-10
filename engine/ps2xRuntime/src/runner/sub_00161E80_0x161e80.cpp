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

// Function: sub_00161E80
// Address: 0x161e80 - 0x161eb0
void sub_00161E80_0x161e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00161E80_0x161e80");
#endif

    switch (ctx->pc) {
        case 0x161e94u: goto label_161e94;
        case 0x161e9cu: goto label_161e9c;
        default: break;
    }

    ctx->pc = 0x161e80u;

    // 0x161e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x161e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x161e84: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x161e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x161e88: 0xffbf0008  sd          $ra, 0x8($sp)
    ctx->pc = 0x161e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 31));
    // 0x161e8c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x161E8Cu;
    SET_GPR_U32(ctx, 31, 0x161E94u);
    ctx->pc = 0x161E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E8Cu;
    // 0x161e90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x161E8Cu, 0x161E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E94u;
label_161e94:
    // 0x161e94: 0xc0587ac  jal         func_161EB0
    ctx->pc = 0x161E94u;
    SET_GPR_U32(ctx, 31, 0x161E9Cu);
    ctx->pc = 0x161E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161E94u;
    // 0x161e98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x161EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x161EB0u, 0x161E94u, 0x161E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x161E9Cu;
label_161e9c:
    // 0x161e9c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x161e9cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x161ea0: 0xdfbf0008  ld          $ra, 0x8($sp)
    ctx->pc = 0x161ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x161ea4: 0x80554a8  j           func_1552A0
    ctx->pc = 0x161EA4u;
    ctx->pc = 0x161EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x161EA4u;
    // 0x161ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x161EACu;
    // 0x161eac: 0x0  nop
    ctx->pc = 0x161eacu;
    // NOP
    ctx->pc = 0x161eb0u;
}
