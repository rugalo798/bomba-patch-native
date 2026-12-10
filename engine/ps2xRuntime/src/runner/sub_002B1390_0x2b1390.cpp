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

// Function: sub_002B1390
// Address: 0x2b1390 - 0x2b1450
void sub_002B1390_0x2b1390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1390_0x2b1390");
#endif

    switch (ctx->pc) {
        case 0x2b13b0u: goto label_2b13b0;
        default: break;
    }

    ctx->pc = 0x2b1390u;

    // 0x2b1390: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x2b1390u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x2b1394: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2b1394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1398: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x2b1398u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x2b139c: 0x652821  addu        $a1, $v1, $a1
    ctx->pc = 0x2b139cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2b13a0: 0x3c03005c  lui         $v1, 0x5C
    ctx->pc = 0x2b13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)92 << 16));
    // 0x2b13a4: 0x52980  sll         $a1, $a1, 6
    ctx->pc = 0x2b13a4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x2b13a8: 0x246328e0  addiu       $v1, $v1, 0x28E0
    ctx->pc = 0x2b13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10464));
    // 0x2b13ac: 0x653021  addu        $a2, $v1, $a1
    ctx->pc = 0x2b13acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
label_2b13b0:
    // 0x2b13b0: 0xc4c00000  lwc1        $f0, 0x0($a2)
    ctx->pc = 0x2b13b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b13b4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2b13b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x2b13b8: 0x28e30008  slti        $v1, $a3, 0x8
    ctx->pc = 0x2b13b8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 7) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b13bc: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b13bcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b13c0: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b13c0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b13c4: 0x0  nop
    ctx->pc = 0x2b13c4u;
    // NOP
    // 0x2b13c8: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2b13c8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x2b13cc: 0xc4c00004  lwc1        $f0, 0x4($a2)
    ctx->pc = 0x2b13ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b13d0: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b13d0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b13d4: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b13d4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b13d8: 0x0  nop
    ctx->pc = 0x2b13d8u;
    // NOP
    // 0x2b13dc: 0xac850004  sw          $a1, 0x4($a0)
    ctx->pc = 0x2b13dcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 5));
    // 0x2b13e0: 0xc4c00008  lwc1        $f0, 0x8($a2)
    ctx->pc = 0x2b13e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b13e4: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b13e4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b13e8: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b13e8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b13ec: 0x0  nop
    ctx->pc = 0x2b13ecu;
    // NOP
    // 0x2b13f0: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x2b13f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x2b13f4: 0xc4c0000c  lwc1        $f0, 0xC($a2)
    ctx->pc = 0x2b13f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b13f8: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b13f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b13fc: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b13fcu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b1400: 0x0  nop
    ctx->pc = 0x2b1400u;
    // NOP
    // 0x2b1404: 0xac85000c  sw          $a1, 0xC($a0)
    ctx->pc = 0x2b1404u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 5));
    // 0x2b1408: 0xc4c00010  lwc1        $f0, 0x10($a2)
    ctx->pc = 0x2b1408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b140c: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b140cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b1410: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b1410u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b1414: 0x0  nop
    ctx->pc = 0x2b1414u;
    // NOP
    // 0x2b1418: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x2b1418u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x2b141c: 0xc4c00014  lwc1        $f0, 0x14($a2)
    ctx->pc = 0x2b141cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2b1420: 0x46000024  .word       0x46000024                   # cvt.w.s     $f0, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x2b1420u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x2b1424: 0x24c60018  addiu       $a2, $a2, 0x18
    ctx->pc = 0x2b1424u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 24));
    // 0x2b1428: 0x44050000  mfc1        $a1, $f0
    ctx->pc = 0x2b1428u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 5, bits); }
    // 0x2b142c: 0x0  nop
    ctx->pc = 0x2b142cu;
    // NOP
    // 0x2b1430: 0xac850014  sw          $a1, 0x14($a0)
    ctx->pc = 0x2b1430u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 5));
    // 0x2b1434: 0x1460ffde  bnez        $v1, . + 4 + (-0x22 << 2)
    ctx->pc = 0x2B1434u;
    {
        const bool branch_taken_0x2b1434 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1434u;
        // 0x2b1438: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1434) {
            ctx->pc = 0x2B13B0u;
            if (runtime->eeCheckpointDue()) {
                return;
            }
            goto label_2b13b0;
        }
    }
    ctx->pc = 0x2B143Cu;
    // 0x2b143c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B143Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B143Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1444u;
    // 0x2b1444: 0x0  nop
    ctx->pc = 0x2b1444u;
    // NOP
    // 0x2b1448: 0x0  nop
    ctx->pc = 0x2b1448u;
    // NOP
    // 0x2b144c: 0x0  nop
    ctx->pc = 0x2b144cu;
    // NOP
    ctx->pc = 0x2b1450u;
}
