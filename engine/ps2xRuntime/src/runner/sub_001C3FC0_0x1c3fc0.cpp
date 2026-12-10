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

// Function: sub_001C3FC0
// Address: 0x1c3fc0 - 0x1c4020
void sub_001C3FC0_0x1c3fc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C3FC0_0x1c3fc0");
#endif

    switch (ctx->pc) {
        case 0x1c3fdcu: goto label_1c3fdc;
        default: break;
    }

    ctx->pc = 0x1c3fc0u;

    // 0x1c3fc0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x1c3fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x1c3fc4: 0x8c630800  lw          $v1, 0x800($v1)
    ctx->pc = 0x1c3fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000800u)); // MMIO: 0x10000800
    // 0x1c3fc8: 0x4620004  bltzl       $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C3FC8u;
    {
        const bool branch_taken_0x1c3fc8 = (GPR_S64(ctx, 3) < 0);
        if (branch_taken_0x1c3fc8) {
            ctx->pc = 0x1C3FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C3FC8u;
            // 0x1c3fcc: 0x32042  srl         $a0, $v1, 1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C3FDCu;
            goto label_1c3fdc;
        }
    }
    ctx->pc = 0x1C3FD0u;
    // 0x1c3fd0: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x1c3fd0u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3fd4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1C3FD4u;
    {
        const bool branch_taken_0x1c3fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C3FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C3FD4u;
        // 0x1c3fd8: 0x46800060  cvt.s.w     $f1, $f0 (Delay Slot)
        { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c3fd4) {
            ctx->pc = 0x1C3FF4u;
            goto label_1c3ff4;
        }
    }
    ctx->pc = 0x1C3FDCu;
label_1c3fdc:
    // 0x1c3fdc: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x1c3fdcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x1c3fe0: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x1c3fe0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x1c3fe4: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x1c3fe4u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1c3fe8: 0x0  nop
    ctx->pc = 0x1c3fe8u;
    // NOP
    // 0x1c3fec: 0x46800060  cvt.s.w     $f1, $f0
    ctx->pc = 0x1c3fecu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1c3ff0: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1c3ff0u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1c3ff4:
    // 0x1c3ff4: 0x3c040051  lui         $a0, 0x51
    ctx->pc = 0x1c3ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)81 << 16));
    // 0x1c3ff8: 0x3c030051  lui         $v1, 0x51
    ctx->pc = 0x1c3ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)81 << 16));
    // 0x1c3ffc: 0xc4809534  lwc1        $f0, -0x6ACC($a0)
    ctx->pc = 0x1c3ffcu;
    { uint32_t bits = FAST_READ32(0x509534u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x1c4000: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x1c4000u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x1c4004: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x1c4004u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x1c4008: 0x44040000  mfc1        $a0, $f0
    ctx->pc = 0x1c4008u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x1c400c: 0x3e00008  jr          $ra
    ctx->pc = 0x1C400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C400Cu;
        // 0x1c4010: 0xac649530  sw          $a0, -0x6AD0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294939952), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C400Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C4014u;
    // 0x1c4014: 0x0  nop
    ctx->pc = 0x1c4014u;
    // NOP
    // 0x1c4018: 0x0  nop
    ctx->pc = 0x1c4018u;
    // NOP
    // 0x1c401c: 0x0  nop
    ctx->pc = 0x1c401cu;
    // NOP
    ctx->pc = 0x1c4020u;
}
