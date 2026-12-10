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

// Function: sub_00184D70
// Address: 0x184d70 - 0x184dd0
void sub_00184D70_0x184d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00184D70_0x184d70");
#endif

    switch (ctx->pc) {
        case 0x184d98u: goto label_184d98;
        case 0x184da0u: goto label_184da0;
        case 0x184dacu: goto label_184dac;
        default: break;
    }

    ctx->pc = 0x184d70u;

    // 0x184d70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x184d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x184d74: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184d78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x184d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x184d7c: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x184d7cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x184d80: 0x8c64fb70  lw          $a0, -0x490($v1)
    ctx->pc = 0x184d80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x4FFB70u));
    // 0x184d84: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x184d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184d88: 0x1083000b  beq         $a0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x184D88u;
    {
        const bool branch_taken_0x184d88 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x184d88) {
            ctx->pc = 0x184DB8u;
            goto label_184db8;
        }
    }
    ctx->pc = 0x184D90u;
    // 0x184d90: 0xc067af0  jal         func_19EBC0
    ctx->pc = 0x184D90u;
    SET_GPR_U32(ctx, 31, 0x184D98u);
    ctx->pc = 0x19EBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBC0u, 0x184D90u, 0x184D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184D98u;
label_184d98:
    // 0x184d98: 0xc067aec  jal         func_19EBB0
    ctx->pc = 0x184D98u;
    SET_GPR_U32(ctx, 31, 0x184DA0u);
    ctx->pc = 0x184D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184D98u;
    // 0x184d9c: 0x46000505  abs.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ABS_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19EBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19EBB0u, 0x184D98u, 0x184DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184DA0u;
label_184da0:
    // 0x184da0: 0x46000345  abs.s       $f13, $f0
    ctx->pc = 0x184da0u;
    ctx->f[13] = FPU_ABS_S(ctx->f[0]);
    // 0x184da4: 0xc066664  jal         func_199990
    ctx->pc = 0x184DA4u;
    SET_GPR_U32(ctx, 31, 0x184DACu);
    ctx->pc = 0x184DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x184DA4u;
    // 0x184da8: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x199990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x199990u, 0x184DA4u, 0x184DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x184DACu;
label_184dac:
    // 0x184dac: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x184dacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x184db0: 0x3c030050  lui         $v1, 0x50
    ctx->pc = 0x184db0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)80 << 16));
    // 0x184db4: 0xac64fb70  sw          $a0, -0x490($v1)
    ctx->pc = 0x184db4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x4FFB70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x4FFB70u, _value); } while (0);
label_184db8:
    // 0x184db8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x184db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x184dbc: 0xc7b40000  lwc1        $f20, 0x0($sp)
    ctx->pc = 0x184dbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x184dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x184DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x184DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x184DC0u;
        // 0x184dc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x184DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x184DC8u;
    // 0x184dc8: 0x0  nop
    ctx->pc = 0x184dc8u;
    // NOP
    // 0x184dcc: 0x0  nop
    ctx->pc = 0x184dccu;
    // NOP
    ctx->pc = 0x184dd0u;
}
