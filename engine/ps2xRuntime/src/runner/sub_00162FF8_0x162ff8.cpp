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

// Function: sub_00162FF8
// Address: 0x162ff8 - 0x163038
void sub_00162FF8_0x162ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00162FF8_0x162ff8");
#endif

    switch (ctx->pc) {
        case 0x163014u: goto label_163014;
        case 0x163020u: goto label_163020;
        default: break;
    }

    ctx->pc = 0x162ff8u;

    // 0x162ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x162ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x162ffc: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x162ffcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x163000: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x163000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163004: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x163004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x163008: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x163008u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x16300c: 0xc0554a6  jal         func_155298
    ctx->pc = 0x16300Cu;
    SET_GPR_U32(ctx, 31, 0x163014u);
    ctx->pc = 0x163010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16300Cu;
    // 0x163010: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x155298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x155298u, 0x16300Cu, 0x163014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163014u;
label_163014:
    // 0x163014: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x163014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x163018: 0xc058c0e  jal         func_163038
    ctx->pc = 0x163018u;
    SET_GPR_U32(ctx, 31, 0x163020u);
    ctx->pc = 0x16301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x163018u;
    // 0x16301c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x163038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x163038u, 0x163018u, 0x163020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x163020u;
label_163020:
    // 0x163020: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x163020u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x163024: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x163024u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x163028: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x163028u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16302c: 0x80554a8  j           func_1552A0
    ctx->pc = 0x16302Cu;
    ctx->pc = 0x163030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16302Cu;
    // 0x163030: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1552A0u;
    sub_001552A0_0x1552a0(rdram, ctx, runtime); return;
    ctx->pc = 0x163034u;
    // 0x163034: 0x0  nop
    ctx->pc = 0x163034u;
    // NOP
    ctx->pc = 0x163038u;
}
