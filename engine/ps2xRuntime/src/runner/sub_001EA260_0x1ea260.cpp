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

// Function: sub_001EA260
// Address: 0x1ea260 - 0x1ea2b0
void sub_001EA260_0x1ea260(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001EA260_0x1ea260");
#endif

    switch (ctx->pc) {
        case 0x1ea284u: goto label_1ea284;
        case 0x1ea298u: goto label_1ea298;
        default: break;
    }

    ctx->pc = 0x1ea260u;

    // 0x1ea260: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ea260u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ea264: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x1ea264u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea268: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x1EA268u;
    {
        const bool branch_taken_0x1ea268 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA268u;
        // 0x1ea26c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea268) {
            ctx->pc = 0x1EA298u;
            goto label_1ea298;
        }
    }
    ctx->pc = 0x1EA270u;
    // 0x1ea270: 0x90c30005  lbu         $v1, 0x5($a2)
    ctx->pc = 0x1ea270u;
    SET_GPR_ZE32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 5)));
    // 0x1ea274: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA274u;
    {
        const bool branch_taken_0x1ea274 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea274) {
            ctx->pc = 0x1EA284u;
            goto label_1ea284;
        }
    }
    ctx->pc = 0x1EA27Cu;
    // 0x1ea27c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA27Cu;
    {
        const bool branch_taken_0x1ea27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA27Cu;
        // 0x1ea280: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea27c) {
            ctx->pc = 0x1EA29Cu;
            goto label_1ea29c;
        }
    }
    ctx->pc = 0x1EA284u;
label_1ea284:
    // 0x1ea284: 0x8cc4001c  lw          $a0, 0x1C($a2)
    ctx->pc = 0x1ea284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x1ea288: 0xc4cc0018  lwc1        $f12, 0x18($a2)
    ctx->pc = 0x1ea288u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x1ea28c: 0x90c50004  lbu         $a1, 0x4($a2)
    ctx->pc = 0x1ea28cu;
    SET_GPR_ZE32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1ea290: 0xc078a64  jal         func_1E2990
    ctx->pc = 0x1EA290u;
    SET_GPR_U32(ctx, 31, 0x1EA298u);
    ctx->pc = 0x1EA294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA290u;
    // 0x1ea294: 0x8cc60024  lw          $a2, 0x24($a2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2990u, 0x1EA290u, 0x1EA298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA298u;
label_1ea298:
    // 0x1ea298: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ea298u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ea29c:
    // 0x1ea29c: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA29Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA29Cu;
        // 0x1ea2a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA29Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA2A4u;
    // 0x1ea2a4: 0x0  nop
    ctx->pc = 0x1ea2a4u;
    // NOP
    // 0x1ea2a8: 0x0  nop
    ctx->pc = 0x1ea2a8u;
    // NOP
    // 0x1ea2ac: 0x0  nop
    ctx->pc = 0x1ea2acu;
    // NOP
    ctx->pc = 0x1ea2b0u;
}
