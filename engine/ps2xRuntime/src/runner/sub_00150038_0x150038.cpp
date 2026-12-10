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

// Function: sub_00150038
// Address: 0x150038 - 0x150098
void sub_00150038_0x150038(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00150038_0x150038");
#endif

    switch (ctx->pc) {
        case 0x150078u: goto label_150078;
        default: break;
    }

    ctx->pc = 0x150038u;

    // 0x150038: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x150038u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x15003c: 0x3c02004f  lui         $v0, 0x4F
    ctx->pc = 0x15003cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)79 << 16));
    // 0x150040: 0xffb00010  sd          $s0, 0x10($sp)
    ctx->pc = 0x150040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 16));
    // 0x150044: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x150044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x150048: 0x3c10004f  lui         $s0, 0x4F
    ctx->pc = 0x150048u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)79 << 16));
    // 0x15004c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x15004cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x150050: 0x2607d240  addiu       $a3, $s0, -0x2DC0
    ctx->pc = 0x150050u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 4294955584));
    // 0x150054: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x150054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x150058: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x150058u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4ED244u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4ED244u, _value); } while (0);
    // 0x15005c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x15005cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x150060: 0x2444d200  addiu       $a0, $v0, -0x2E00
    ctx->pc = 0x150060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955520));
    // 0x150064: 0x24080080  addiu       $t0, $zero, 0x80
    ctx->pc = 0x150064u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150068: 0xe0482d  daddu       $t1, $a3, $zero
    ctx->pc = 0x150068u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x15006c: 0x240a0080  addiu       $t2, $zero, 0x80
    ctx->pc = 0x15006cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x150070: 0xc0424aa  jal         func_1092A8
    ctx->pc = 0x150070u;
    SET_GPR_U32(ctx, 31, 0x150078u);
    ctx->pc = 0x150074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x150070u;
    // 0x150074: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1092A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1092A8u, 0x150070u, 0x150078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x150078u;
label_150078:
    // 0x150078: 0x4410002  bgez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x150078u;
    {
        const bool branch_taken_0x150078 = (GPR_S64(ctx, 2) >= 0);
        ctx->pc = 0x15007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x150078u;
        // 0x15007c: 0x8e02d240  lw          $v0, -0x2DC0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294955584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x150078) {
            ctx->pc = 0x150084u;
            goto label_150084;
        }
    }
    ctx->pc = 0x150080u;
    // 0x150080: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x150080u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_150084:
    // 0x150084: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x150084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x150088: 0xdfb00010  ld          $s0, 0x10($sp)
    ctx->pc = 0x150088u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x15008c: 0x3e00008  jr          $ra
    ctx->pc = 0x15008Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x150090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x15008Cu;
        // 0x150090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x15008Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x150094u;
    // 0x150094: 0x0  nop
    ctx->pc = 0x150094u;
    // NOP
    ctx->pc = 0x150098u;
}
