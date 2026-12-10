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

// Function: sub_0016F1E0
// Address: 0x16f1e0 - 0x16f230
void sub_0016F1E0_0x16f1e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0016F1E0_0x16f1e0");
#endif

    switch (ctx->pc) {
        case 0x16f204u: goto label_16f204;
        case 0x16f214u: goto label_16f214;
        default: break;
    }

    ctx->pc = 0x16f1e0u;

    // 0x16f1e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x16f1e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x16f1e4: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x16f1e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x16f1e8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x16f1e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f1ec: 0xffb10008  sd          $s1, 0x8($sp)
    ctx->pc = 0x16f1ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 17));
    // 0x16f1f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x16f1f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f1f4: 0xffb20010  sd          $s2, 0x10($sp)
    ctx->pc = 0x16f1f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 18));
    // 0x16f1f8: 0xffbf0018  sd          $ra, 0x18($sp)
    ctx->pc = 0x16f1f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 31));
    // 0x16f1fc: 0xc05baa6  jal         func_16EA98
    ctx->pc = 0x16F1FCu;
    SET_GPR_U32(ctx, 31, 0x16F204u);
    ctx->pc = 0x16F200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F1FCu;
    // 0x16f200: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EA98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16EA98u, 0x16F1FCu, 0x16F204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F204u;
label_16f204:
    // 0x16f204: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x16f204u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f208: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x16f208u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x16f20c: 0xc05bc8c  jal         func_16F230
    ctx->pc = 0x16F20Cu;
    SET_GPR_U32(ctx, 31, 0x16F214u);
    ctx->pc = 0x16F210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F20Cu;
    // 0x16f210: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x16F230u, 0x16F20Cu, 0x16F214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x16F214u;
label_16f214:
    // 0x16f214: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x16f214u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x16f218: 0xdfb10008  ld          $s1, 0x8($sp)
    ctx->pc = 0x16f218u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x16f21c: 0xdfb20010  ld          $s2, 0x10($sp)
    ctx->pc = 0x16f21cu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x16f220: 0xdfbf0018  ld          $ra, 0x18($sp)
    ctx->pc = 0x16f220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x16f224: 0x805baac  j           func_16EAB0
    ctx->pc = 0x16F224u;
    ctx->pc = 0x16F228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x16F224u;
    // 0x16f228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x16EAB0u;
    sub_0016EAB0_0x16eab0(rdram, ctx, runtime); return;
    ctx->pc = 0x16F22Cu;
    // 0x16f22c: 0x0  nop
    ctx->pc = 0x16f22cu;
    // NOP
    ctx->pc = 0x16f230u;
}
