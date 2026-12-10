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

// Function: sub_0015F620
// Address: 0x15f620 - 0x15f660
void sub_0015F620_0x15f620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0015F620_0x15f620");
#endif

    switch (ctx->pc) {
        case 0x15f63cu: goto label_15f63c;
        case 0x15f648u: goto label_15f648;
        default: break;
    }

    ctx->pc = 0x15f620u;

    // 0x15f620: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x15f620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x15f624: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x15f624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x15f628: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x15f628u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f62c: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x15f62cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x15f630: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x15f630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x15f634: 0xc057848  jal         func_15E120
    ctx->pc = 0x15F634u;
    SET_GPR_U32(ctx, 31, 0x15F63Cu);
    ctx->pc = 0x15F638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F634u;
    // 0x15f638: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15E120u, 0x15F634u, 0x15F63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F63Cu;
label_15f63c:
    // 0x15f63c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x15f63cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15f640: 0xc057d98  jal         func_15F660
    ctx->pc = 0x15F640u;
    SET_GPR_U32(ctx, 31, 0x15F648u);
    ctx->pc = 0x15F644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F640u;
    // 0x15f644: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x15F660u, 0x15F640u, 0x15F648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15F648u;
label_15f648:
    // 0x15f648: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x15f648u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x15f64c: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x15f64cu;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x15f650: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x15f650u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15f654: 0x805784a  j           func_15E128
    ctx->pc = 0x15F654u;
    ctx->pc = 0x15F658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15F654u;
    // 0x15f658: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x15E128u;
    sub_0015E128_0x15e128(rdram, ctx, runtime); return;
    ctx->pc = 0x15F65Cu;
    // 0x15f65c: 0x0  nop
    ctx->pc = 0x15f65cu;
    // NOP
    ctx->pc = 0x15f660u;
}
