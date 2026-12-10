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

// Function: sub_00198AE0
// Address: 0x198ae0 - 0x198b20
void sub_00198AE0_0x198ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198AE0_0x198ae0");
#endif

    switch (ctx->pc) {
        case 0x198b00u: goto label_198b00;
        default: break;
    }

    ctx->pc = 0x198ae0u;

    // 0x198ae0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x198ae0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x198ae4: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x198ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198aec: 0x8c64fd58  lw          $a0, -0x2A8($v1)
    ctx->pc = 0x198aecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFD58u));
    // 0x198af0: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x198AF0u;
    {
        const bool branch_taken_0x198af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x198af0) {
            ctx->pc = 0x198B08u;
            goto label_198b08;
        }
    }
    ctx->pc = 0x198AF8u;
    // 0x198af8: 0xc053cf8  jal         func_14F3E0
    ctx->pc = 0x198AF8u;
    SET_GPR_U32(ctx, 31, 0x198B00u);
    ctx->pc = 0x14F3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x14F3E0u, 0x198AF8u, 0x198B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x198B00u;
label_198b00:
    // 0x198b00: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x198b00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x198b04: 0xac60fd58  sw          $zero, -0x2A8($v1)
    ctx->pc = 0x198b04u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x4FFD58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFD58u, _value); } while (0);
label_198b08:
    // 0x198b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x198b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x198b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x198B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x198B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x198B0Cu;
        // 0x198b10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x198B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x198B14u;
    // 0x198b14: 0x0  nop
    ctx->pc = 0x198b14u;
    // NOP
    // 0x198b18: 0x0  nop
    ctx->pc = 0x198b18u;
    // NOP
    // 0x198b1c: 0x0  nop
    ctx->pc = 0x198b1cu;
    // NOP
    ctx->pc = 0x198b20u;
}
