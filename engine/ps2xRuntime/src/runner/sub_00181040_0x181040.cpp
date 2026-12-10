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

// Function: sub_00181040
// Address: 0x181040 - 0x1810c0
void sub_00181040_0x181040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00181040_0x181040");
#endif

    switch (ctx->pc) {
        case 0x181068u: goto label_181068;
        case 0x181088u: goto label_181088;
        case 0x181090u: goto label_181090;
        case 0x181098u: goto label_181098;
        case 0x1810a0u: goto label_1810a0;
        case 0x1810a8u: goto label_1810a8;
        case 0x1810b0u: goto label_1810b0;
        default: break;
    }

    ctx->pc = 0x181040u;

    // 0x181040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x181040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x181044: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181044u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x181048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18104c: 0x8c64fa48  lw          $a0, -0x5B8($v1)
    ctx->pc = 0x18104cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181050: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x181050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181054: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x181054u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x181058: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181058u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18105c: 0x30630400  andi        $v1, $v1, 0x400
    ctx->pc = 0x18105cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1024);
    // 0x181060: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x181060u;
    {
        const bool branch_taken_0x181060 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181060) {
            ctx->pc = 0x181090u;
            goto label_181090;
        }
    }
    ctx->pc = 0x181068u;
label_181068:
    // 0x181068: 0x3c040050  lui         $a0, 0x50
    ctx->pc = 0x181068u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)80 << 16));
    // 0x18106c: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x18106cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x181070: 0x8c84fa48  lw          $a0, -0x5B8($a0)
    ctx->pc = 0x181070u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFA48u));
    // 0x181074: 0x8c63fa50  lw          $v1, -0x5B0($v1)
    ctx->pc = 0x181074u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x4FFA50u));
    // 0x181078: 0x831824  and         $v1, $a0, $v1
    ctx->pc = 0x181078u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x18107c: 0x30638000  andi        $v1, $v1, 0x8000
    ctx->pc = 0x18107cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x181080: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x181080u;
    {
        const bool branch_taken_0x181080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x181080) {
            ctx->pc = 0x1810A0u;
            goto label_1810a0;
        }
    }
    ctx->pc = 0x181088u;
label_181088:
    // 0x181088: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x181088u;
    {
        const bool branch_taken_0x181088 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x18108Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x181088u;
        // 0x18108c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x181088) {
            ctx->pc = 0x1810B0u;
            goto label_1810b0;
        }
    }
    ctx->pc = 0x181090u;
label_181090:
    // 0x181090: 0xc061878  jal         func_1861E0
    ctx->pc = 0x181090u;
    SET_GPR_U32(ctx, 31, 0x181098u);
    ctx->pc = 0x1861E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1861E0u, 0x181090u, 0x181098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x181098u;
label_181098:
    // 0x181098: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x181098u;
    {
        const bool branch_taken_0x181098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x181098) {
            ctx->pc = 0x181068u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181068;
        }
    }
    ctx->pc = 0x1810A0u;
label_1810a0:
    // 0x1810a0: 0xc066328  jal         func_198CA0
    ctx->pc = 0x1810A0u;
    SET_GPR_U32(ctx, 31, 0x1810A8u);
    ctx->pc = 0x198CA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x198CA0u, 0x1810A0u, 0x1810A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1810A8u;
label_1810a8:
    // 0x1810a8: 0x1000fff7  b           . + 4 + (-0x9 << 2)
    ctx->pc = 0x1810A8u;
    {
        const bool branch_taken_0x1810a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1810a8) {
            ctx->pc = 0x181088u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_181088;
        }
    }
    ctx->pc = 0x1810B0u;
label_1810b0:
    // 0x1810b0: 0x3e00008  jr          $ra
    ctx->pc = 0x1810B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1810B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1810B0u;
        // 0x1810b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1810B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1810B8u;
    // 0x1810b8: 0x0  nop
    ctx->pc = 0x1810b8u;
    // NOP
    // 0x1810bc: 0x0  nop
    ctx->pc = 0x1810bcu;
    // NOP
    ctx->pc = 0x1810c0u;
}
