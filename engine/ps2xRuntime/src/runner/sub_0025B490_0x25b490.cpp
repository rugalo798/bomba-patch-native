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

// Function: sub_0025B490
// Address: 0x25b490 - 0x25b4f0
void sub_0025B490_0x25b490(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025B490_0x25b490");
#endif

    switch (ctx->pc) {
        case 0x25b4a4u: goto label_25b4a4;
        default: break;
    }

    ctx->pc = 0x25b490u;

    // 0x25b490: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25b490u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25b494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25b494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25b498: 0x7fb00000  sq          $s0, 0x0($sp)
    ctx->pc = 0x25b498u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 16));
    // 0x25b49c: 0xc06dae8  jal         func_1B6BA0
    ctx->pc = 0x25B49Cu;
    SET_GPR_U32(ctx, 31, 0x25B4A4u);
    ctx->pc = 0x25B4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25B49Cu;
    // 0x25b4a0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B6BA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B6BA0u, 0x25B49Cu, 0x25B4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25B4A4u;
label_25b4a4:
    // 0x25b4a4: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b4a8: 0x8c440010  lw          $a0, 0x10($v0)
    ctx->pc = 0x25b4a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x25b4ac: 0x8c63ce10  lw          $v1, -0x31F0($v1)
    ctx->pc = 0x25b4acu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE10u));
    // 0x25b4b0: 0x14830009  bne         $a0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25B4B0u;
    {
        const bool branch_taken_0x25b4b0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x25b4b0) {
            ctx->pc = 0x25B4D8u;
            goto label_25b4d8;
        }
    }
    ctx->pc = 0x25B4B8u;
    // 0x25b4b8: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b4b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b4bc: 0x8c440014  lw          $a0, 0x14($v0)
    ctx->pc = 0x25b4bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x25b4c0: 0x8c63ce14  lw          $v1, -0x31EC($v1)
    ctx->pc = 0x25b4c0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x56CE14u));
    // 0x25b4c4: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x25B4C4u;
    {
        const bool branch_taken_0x25b4c4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x25b4c4) {
            ctx->pc = 0x25B4D8u;
            goto label_25b4d8;
        }
    }
    ctx->pc = 0x25B4CCu;
    // 0x25b4cc: 0x3c030057  lui         $v1, 0x57
    ctx->pc = 0x25b4ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)87 << 16));
    // 0x25b4d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x25b4d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25b4d4: 0xac62ce1c  sw          $v0, -0x31E4($v1)
    ctx->pc = 0x25b4d4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x56CE1Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x56CE1Cu, _value); } while (0);
label_25b4d8:
    // 0x25b4d8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x25b4d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25b4dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25b4dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25b4e0: 0x7bb00000  lq          $s0, 0x0($sp)
    ctx->pc = 0x25b4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25b4e4: 0x3e00008  jr          $ra
    ctx->pc = 0x25B4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25B4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25B4E4u;
        // 0x25b4e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25B4E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25B4ECu;
    // 0x25b4ec: 0x0  nop
    ctx->pc = 0x25b4ecu;
    // NOP
    ctx->pc = 0x25b4f0u;
}
