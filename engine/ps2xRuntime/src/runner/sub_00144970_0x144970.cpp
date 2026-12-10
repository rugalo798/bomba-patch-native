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

// Function: sub_00144970
// Address: 0x144970 - 0x1449b0
void sub_00144970_0x144970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00144970_0x144970");
#endif

    switch (ctx->pc) {
        case 0x144980u: goto label_144980;
        case 0x1449a0u: goto label_1449a0;
        default: break;
    }

    ctx->pc = 0x144970u;

    // 0x144970: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x144974: 0x8c45a8bc  lw          $a1, -0x5744($v0)
    ctx->pc = 0x144974u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x4EA8BCu));
    // 0x144978: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x144978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x14497c: 0x2442a8b0  addiu       $v0, $v0, -0x5750
    ctx->pc = 0x14497cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944944));
label_144980:
    // 0x144980: 0x94a30020  lhu         $v1, 0x20($a1)
    ctx->pc = 0x144980u;
    SET_GPR_ZE32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x144984: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x144984u;
    {
        const bool branch_taken_0x144984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x144988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144984u;
        // 0x144988: 0x8ca6000c  lw          $a2, 0xC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144984) {
            ctx->pc = 0x144998u;
            goto label_144998;
        }
    }
    ctx->pc = 0x14498Cu;
    // 0x14498c: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x14498Cu;
    {
        const bool branch_taken_0x14498c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x14498c) {
            ctx->pc = 0x1449A0u;
            goto label_1449a0;
        }
    }
    ctx->pc = 0x144994u;
    // 0x144994: 0x0  nop
    ctx->pc = 0x144994u;
    // NOP
label_144998:
    // 0x144998: 0x1000fff9  b           . + 4 + (-0x7 << 2)
    ctx->pc = 0x144998u;
    {
        const bool branch_taken_0x144998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x14499Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x144998u;
        // 0x14499c: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x144998) {
            ctx->pc = 0x144980u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_144980;
        }
    }
    ctx->pc = 0x1449A0u;
label_1449a0:
    // 0x1449a0: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x1449a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x1449a4: 0x8051688  j           func_145A20
    ctx->pc = 0x1449A4u;
    ctx->pc = 0x1449A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1449A4u;
    // 0x1449a8: 0xa044cc0c  sb          $a0, -0x33F4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4294953996), (uint8_t)GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x145A20u;
    sub_00145A20_0x145a20(rdram, ctx, runtime); return;
    ctx->pc = 0x1449ACu;
    // 0x1449ac: 0x0  nop
    ctx->pc = 0x1449acu;
    // NOP
    ctx->pc = 0x1449b0u;
}
