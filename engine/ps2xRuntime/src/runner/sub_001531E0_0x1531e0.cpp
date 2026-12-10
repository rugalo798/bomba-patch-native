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

// Function: sub_001531E0
// Address: 0x1531e0 - 0x153258
void sub_001531E0_0x1531e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001531E0_0x1531e0");
#endif

    switch (ctx->pc) {
        case 0x1531f0u: goto label_1531f0;
        case 0x1531f8u: goto label_1531f8;
        case 0x15320cu: goto label_15320c;
        case 0x153230u: goto label_153230;
        case 0x153238u: goto label_153238;
        default: break;
    }

    ctx->pc = 0x1531e0u;

    // 0x1531e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1531e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1531e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1531e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1531e8: 0xc059492  jal         func_165248
    ctx->pc = 0x1531E8u;
    SET_GPR_U32(ctx, 31, 0x1531F0u);
    ctx->pc = 0x165248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165248u, 0x1531E8u, 0x1531F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1531F0u;
label_1531f0:
    // 0x1531f0: 0xc054bce  jal         func_152F38
    ctx->pc = 0x1531F0u;
    SET_GPR_U32(ctx, 31, 0x1531F8u);
    ctx->pc = 0x152F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F38u, 0x1531F0u, 0x1531F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1531F8u;
label_1531f8:
    // 0x1531f8: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x1531f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x1531fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1531fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153200: 0x24849760  addiu       $a0, $a0, -0x68A0
    ctx->pc = 0x153200u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940512));
    // 0x153204: 0xc06fbc0  jal         func_1BEF00
    ctx->pc = 0x153204u;
    SET_GPR_U32(ctx, 31, 0x15320Cu);
    ctx->pc = 0x153208u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153204u;
    // 0x153208: 0x24061040  addiu       $a2, $zero, 0x1040 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BEF00u, 0x153204u, 0x15320Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x15320Cu;
label_15320c:
    // 0x15320c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x15320cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x153210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153214: 0x8054c70  j           func_1531C0
    ctx->pc = 0x153214u;
    ctx->pc = 0x153218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x153214u;
    // 0x153218: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1531C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1531C0u, 0x153214u, 0x0u, PS2Runtime::GuestBranchKind::DirectJump, "J")) {
        return;
    }
    ctx->pc = 0x15321Cu;
    // 0x15321c: 0x0  nop
    ctx->pc = 0x15321cu;
    // NOP
    // 0x153220: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x153220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x153224: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x153224u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x153228: 0xc05949c  jal         func_165270
    ctx->pc = 0x153228u;
    SET_GPR_U32(ctx, 31, 0x153230u);
    ctx->pc = 0x165270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x165270u, 0x153228u, 0x153230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153230u;
label_153230:
    // 0x153230: 0xc054bd6  jal         func_152F58
    ctx->pc = 0x153230u;
    SET_GPR_U32(ctx, 31, 0x153238u);
    ctx->pc = 0x152F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x152F58u, 0x153230u, 0x153238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x153238u;
label_153238:
    // 0x153238: 0x3c040036  lui         $a0, 0x36
    ctx->pc = 0x153238u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)54 << 16));
    // 0x15323c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x15323cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x153240: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x153240u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x153244: 0x24849760  addiu       $a0, $a0, -0x68A0
    ctx->pc = 0x153244u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940512));
    // 0x153248: 0x24061040  addiu       $a2, $zero, 0x1040
    ctx->pc = 0x153248u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4160));
    // 0x15324c: 0x806fbc0  j           func_1BEF00
    ctx->pc = 0x15324Cu;
    ctx->pc = 0x153250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x15324Cu;
    // 0x153250: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1BEF00u;
    sub_001BEF00_0x1bef00(rdram, ctx, runtime); return;
    ctx->pc = 0x153254u;
    // 0x153254: 0x0  nop
    ctx->pc = 0x153254u;
    // NOP
    ctx->pc = 0x153258u;
}
